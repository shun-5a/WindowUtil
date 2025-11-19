
#include "WindowUtilBPLibrary.h"
#include "WindowUtil.h"

#include "Framework/Application/SlateApplication.h"
#include "Widgets/SWindow.h"
#include "Engine/Engine.h"
#include "Engine/GameViewportClient.h"

UWindowUtilBPLibrary::UWindowUtilBPLibrary(const FObjectInitializer& ObjectInitializer)
: Super(ObjectInitializer)
{

}

void UWindowUtilBPLibrary::SetWindowPosition(FVector2D Position)
{
	TSharedPtr<SWindow> Window = FSlateApplication::Get().GetActiveTopLevelWindow();
	if (Window.IsValid())
	{
		Window->MoveWindowTo(Position);
	}
}

FVector2D UWindowUtilBPLibrary::GetWindowPosition()
{
	TSharedPtr<SWindow> Window = FSlateApplication::Get().GetActiveTopLevelWindow();
	if (Window.IsValid())
	{
		return Window->GetPositionInScreen();
	}
	return FVector2D(0, 0);
}

void UWindowUtilBPLibrary::SetWindowModeWindowed()
{
	TSharedPtr<SWindow> Window = FSlateApplication::Get().GetActiveTopLevelWindow();
	if (Window.IsValid())
	{
		Window->SetWindowMode(EWindowMode::Type::Windowed);
	}
}

void UWindowUtilBPLibrary::SetWindowResolution(FVector2D Resolution)
{
	TSharedPtr<SWindow> Window = FSlateApplication::Get().GetActiveTopLevelWindow();
	if (Window.IsValid())
	{
		Window->Resize(Resolution);
	}
}

FVector2D UWindowUtilBPLibrary::GetWindowResolution()
{
	TSharedPtr<SWindow> Window = FSlateApplication::Get().GetActiveTopLevelWindow();
	if (Window.IsValid())
	{
		return Window->GetSizeInScreen();
	}
	return FVector2D(0, 0);
}

void UWindowUtilBPLibrary::SetWorldRendering(const UObject* WorldContextObject, bool Render)
{
	UWorld* World = GEngine->GetWorldFromContextObject(WorldContextObject, EGetWorldErrorMode::ReturnNull);
	if (!World) return;
	
	UGameViewportClient* ViewportClient = World->GetGameViewport();
	if (!ViewportClient) return;
	
	ViewportClient->bDisableWorldRendering = !Render;
}