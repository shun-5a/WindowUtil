
#pragma once

#include "Kismet/BlueprintFunctionLibrary.h"
#include "WindowUtilBPLibrary.generated.h"

UCLASS()
class UWindowUtilBPLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_UCLASS_BODY()

	UFUNCTION(BlueprintCallable, meta = (DisplayName = "Set Window Position", Keywords = "WindowUtil"), Category = "WindowUtil")
	static void SetWindowPosition(FVector2D Position);
	
	UFUNCTION(BlueprintCallable, meta = (DisplayName = "Get Window Position", Keywords = "WindowUtil"), Category = "WindowUtil")
	static FVector2D GetWindowPosition();
	
	UFUNCTION(BlueprintCallable, meta = (DisplayName = "Set Window Mode Windowed", Keywords = "WindowUtil"), Category = "WindowUtil")
	static void SetWindowModeWindowed();
	
	UFUNCTION(BlueprintCallable, meta = (DisplayName = "Set Window Resolution", Keywords = "WindowUtil"), Category = "WindowUtil")
	static void SetWindowResolution(FVector2D Resolution);
	
	UFUNCTION(BlueprintCallable, meta = (DisplayName = "Get Window Resolution", Keywords = "WindowUtil"), Category = "WindowUtil")
	static FVector2D GetWindowResolution();
	
	UFUNCTION(BlueprintCallable, meta = (DisplayName = "Set World Rendering", WorldContext = "WorldContextObject", Keywords = "WindowUtil"), Category = "WindowUtil")
	static void SetWorldRendering(const UObject* WorldContextObject, bool Render);
};
