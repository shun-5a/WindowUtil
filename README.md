# WindowUtil
A Blueprint Library for controlling window size, position,
and enabling/disabling viewport rendering in Unreal Engine.

To ensure accurate positioning values, 
it is recommended to disable any display scaling set by the operating system.

## Set Window Mode Windowed
Switch the window to borderless window mode.

## Set / Get Window Resolution
Set or Get the window resolution (size).

This function may not apply its settings when called in BeginPlay. 
It is recommended to check or apply it in Event Tick or a similar timing.

## Set / Get Window Position
Set or Get the window position.
The top-left corner of the Primary Window is treated as (0, 0).

This function may not apply its settings when called in BeginPlay.
It is recommended to check or apply it in Event Tick or a similar timing.

## Set World Rendering
Enable or disable rendering in the main viewport.
Even when 3D viewport rendering is disabled, UMG will continue to render.

SceneCapture2D can still render, but **Capture Every Frame** will not function.
You must manually call SceneCapture2D → CaptureScene every frame (from Blueprint or C++).