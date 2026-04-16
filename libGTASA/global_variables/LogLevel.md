# Global `LogLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95d958` |
| **Type** | `LogLevel` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ALc.c:670

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: LogLevel
// Address:  0x95d958
// Type:     LogLevel
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ALc.c:670

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

LogLevel LogLevel = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 148 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951e60` | — | — | DATA | No |
| `0x413abc` | alc_null_probe | — | READ | No |
| `0x413fb4` | aluInitPanning | — | READ | No |
| `0x4140cc` | aluInitPanning | — | READ | No |
| `0x413fe8` | aluInitPanning | — | READ | No |
| `0x40bd58` | GetSourcedv | — | READ | No |
| `0x404204` | ReverbDeviceUpdate | — | READ | No |
| `0x3ebeb8` | GetContextRef | — | READ | No |
| `0x3ebf20` | GetContextRef | — | READ | No |
| `0x3fb114` | alcIsExtensionPresent | — | READ | No |
| `0x4031a4` | GetConfigValue | — | READ | No |
| `0x4031e0` | GetConfigValue | — | READ | No |
| `0x3fb334` | alcGetProcAddress | — | READ | No |
| `0x41b3b4` | opensl_callback | — | READ | No |
| `0x3fb4b4` | alcGetEnumValue | — | READ | No |
| `0x40b6c4` | SetSourcei64v | — | READ | No |
| `0x3fb61c` | alcCreateContext | — | READ | No |
| `0x3fc6fc` | alcCreateContext | — | READ | No |
| `0x3fca94` | alcCreateContext | — | READ | No |
| `0x3fba5c` | alcCreateContext | — | READ | No |
| `0x3fbba4` | alcCreateContext | — | READ | No |
| `0x3fbd50` | alcCreateContext | — | READ | No |
| `0x3fbde0` | alcCreateContext | — | READ | No |
| `0x3fbe14` | alcCreateContext | — | READ | No |
| `0x3fbfcc` | alcCreateContext | — | READ | No |
| `0x3fc2bc` | alcCreateContext | — | READ | No |
| `0x3fc318` | alcCreateContext | — | READ | No |
| `0x3fc0d0` | alcCreateContext | — | READ | No |
| `0x3fb9a0` | alcCreateContext | — | READ | No |
| `0x3fb960` | alcCreateContext | — | READ | No |
| `0x41a9d0` | opensl_open_playback | — | READ | No |
| `0x41aa18` | opensl_open_playback | — | READ | No |
| `0x41aadc` | opensl_open_playback | — | READ | No |
| `0x41ab64` | opensl_open_playback | — | READ | No |
| `0x41abd0` | opensl_open_playback | — | READ | No |
| `0x402cf8` | LoadConfigFromFile | — | READ | No |
| `0x402ba0` | LoadConfigFromFile | — | READ | No |
| `0x402bd8` | LoadConfigFromFile | — | READ | No |
| `0x402b10` | LoadConfigFromFile | — | READ | No |
| `0x402f90` | LoadConfigFromFile | — | READ | No |
| `0x402f64` | LoadConfigFromFile | — | READ | No |
| `0x402f28` | LoadConfigFromFile | — | READ | No |
| `0x402c34` | LoadConfigFromFile | — | READ | No |
| `0x402c08` | LoadConfigFromFile | — | READ | No |
| `0x3face4` | alcGetIntegerv | — | READ | No |
| `0x41ae00` | opensl_reset_playback | — | READ | No |
| `0x41ae40` | opensl_reset_playback | — | READ | No |
| `0x41af54` | opensl_start_playback | — | READ | No |
| `0x41b06c` | opensl_start_playback | — | READ | No |
| `0x41b0e4` | opensl_start_playback | — | READ | No |
| `0x41b12c` | opensl_start_playback | — | READ | No |
| `0x41af90` | opensl_start_playback | — | READ | No |
| `0x41b2ec` | opensl_start_playback | — | READ | No |
| `0x41a298` | android_open_playback | — | READ | No |
| `0x3fa308` | ALCcontext_IncRef | — | READ | No |
| `0x3fa3e0` | alcGetError | — | READ | No |
| `0x41a744` | thread_function | — | READ | No |
| `0x3fa5a0` | alcGetString | — | READ | No |
| `0x3fa748` | alcGetString | — | READ | No |
| `0x3fa6a4` | alcGetString | — | READ | No |
| `0x3faaac` | alcGetString | — | READ | No |
| `0x3faa14` | alcGetString | — | READ | No |
| `0x3fa8fc` | alcGetString | — | READ | No |
| `0x40a930` | SetSourceiv | — | READ | No |
| `0x3f98c0` | AppendAllDevicesList | — | READ | No |
| `0x3f9984` | AppendCaptureDeviceList | — | READ | No |
| `0x40280c` | GetHrtf | — | READ | No |
| `0x4026a8` | GetHrtf | — | READ | No |
| `0x402728` | GetHrtf | — | READ | No |
| `0x4027b8` | GetHrtf | — | READ | No |
| `0x401e80` | GetHrtf | — | READ | No |
| `0x401ed0` | GetHrtf | — | READ | No |
| `0x401f5c` | GetHrtf | — | READ | No |
| `0x4020c8` | GetHrtf | — | READ | No |
| `0x4023b0` | GetHrtf | — | READ | No |
| `0x4023f4` | GetHrtf | — | READ | No |
| `0x402950` | GetHrtf | — | READ | No |
| `0x402338` | GetHrtf | — | READ | No |
| `0x402128` | GetHrtf | — | READ | No |
| `0x401e2c` | GetHrtf | — | READ | No |
| `0x401ac4` | GetHrtf | — | READ | No |
| `0x401c38` | GetHrtf | — | READ | No |
| `0x401c80` | GetHrtf | — | READ | No |
| `0x401dc4` | GetHrtf | — | READ | No |
| `0x4021ac` | GetHrtf | — | READ | No |
| `0x4022f4` | GetHrtf | — | READ | No |
| `0x402444` | GetHrtf | — | READ | No |
| `0x402494` | GetHrtf | — | READ | No |
| `0x402358` | GetHrtf | — | READ | No |
| `0x402150` | GetHrtf | — | READ | No |
| `0x401d60` | GetHrtf | — | READ | No |
| `0x40210c` | GetHrtf | — | READ | No |
| `0x401be0` | GetHrtf | — | READ | No |
| `0x40278c` | GetHrtf | — | READ | No |
| `0x402768` | GetHrtf | — | READ | No |
| `0x4025c0` | GetHrtf | — | READ | No |
| `0x3f9e40` | ALCdevice_IncRef | — | READ | No |
| `0x3f9ea4` | ALCdevice_DecRef | — | READ | No |
| `0x3f9eec` | ALCdevice_DecRef | — | READ | No |
| `0x3f9f78` | ALCdevice_DecRef | — | READ | No |
| `0x3fa080` | ALCdevice_DecRef | — | READ | No |
| `0x3fa188` | ALCdevice_DecRef | — | READ | No |
| `0x3f9278` | PauseOpenSLES | — | READ | No |
| `0x3f92ac` | PauseOpenSLES | — | READ | No |
| `0x3f94e0` | ReleaseThreadCtx | — | READ | No |
| `0x4096e4` | SetSourcefv | — | READ | No |
| `0x3f97e4` | alc_cleanup | — | READ | No |
| `0x3f9004` | AudioSetHRTF | — | READ | No |
| `0x3ffb08` | alcIsRenderFormatSupportedSOFT | — | READ | No |
| `0x3ffcf4` | alcRenderSamplesSOFT | — | READ | No |
| `0x3ff268` | alcCaptureStart | — | READ | No |
| `0x3ff424` | alcCaptureStop | — | READ | No |
| `0x3ff5e8` | alcCaptureSamples | — | READ | No |
| `0x3ffa50` | alcLoopbackOpenDeviceSOFT | — | READ | No |
| `0x3fea7c` | alcCloseDevice | — | READ | No |
| `0x3ff06c` | alcCaptureOpenDevice | — | READ | No |
| `0x40689c` | LoadReverbPreset | — | READ | No |
| `0x4068dc` | LoadReverbPreset | — | READ | No |
| `0x4066d0` | LoadReverbPreset | — | READ | No |
| `0x3fdbf0` | alc_initconfig | — | WRITE | No |
| `0x415c58` | alc_opensl_probe | — | READ | No |
| `0x3fdcdc` | alc_initconfig | — | READ | No |
| `0x3fde20` | alc_initconfig | — | READ | No |
| `0x3fe42c` | alc_initconfig | — | READ | No |
| `0x3fe478` | alc_initconfig | — | READ | No |
| `0x3fe4c4` | alc_initconfig | — | READ | No |
| `0x3fe7a8` | alc_initconfig | — | READ | No |
| `0x3fddf0` | alc_initconfig | — | READ | No |
| `0x3fdc3c` | alc_initconfig | — | READ | No |
| `0x40d304` | GetSourcei64v | — | READ | No |
| `0x41551c` | FillCPUCaps | — | READ | No |
| `0x415764` | SetRTPriority | — | READ | No |
| `0x40caac` | GetSourceiv | — | READ | No |
| `0x3ecbc8` | ALCcontext_DecRef | — | READ | No |
| `0x3ecc10` | ALCcontext_DecRef | — | READ | No |
| `0x3ecc48` | ALCcontext_DecRef | — | READ | No |
| `0x3ecd50` | ALCcontext_DecRef | — | READ | No |
| `0x3fcd08` | ReleaseContext | — | READ | No |
| `0x3fd448` | alcOpenDevice | — | READ | No |
| `0x3fd594` | alcOpenDevice | — | READ | No |
| `0x3fd970` | alcOpenDevice | — | READ | No |
| `0x3fda18` | alcOpenDevice | — | READ | No |
| `0x3fd9a4` | alcOpenDevice | — | READ | No |
| `0x3fd670` | alcOpenDevice | — | READ | No |
| `0x3fd38c` | alcOpenDevice | — | READ | No |
| `0x3fd264` | alcOpenDevice | — | READ | No |
| `0x3ec414` | NewThunkEntry | — | READ | No |
