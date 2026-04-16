# Global `TrapALCError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4648` |
| **Type** | `ALCboolean` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** ALc.c:674

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TrapALCError
// Address:  0x9b4648
// Type:     ALCboolean
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ALc.c:674


uchar TrapALCError;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 43 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fb1e8` | alcIsExtensionPresent | — | READ | No |
| `0x3fb39c` | alcGetProcAddress | — | READ | No |
| `0x3fb51c` | alcGetEnumValue | — | READ | No |
| `0x3fc924` | alcCreateContext | — | READ | No |
| `0x3fca64` | alcCreateContext | — | READ | No |
| `0x3fb714` | alcCreateContext | — | READ | No |
| `0x3fb6dc` | alcCreateContext | — | READ | No |
| `0x3faf24` | alcGetIntegerv | — | READ | No |
| `0x3fafb0` | alcGetIntegerv | — | READ | No |
| `0x3faf4c` | alcGetIntegerv | — | READ | No |
| `0x3fae04` | alcGetIntegerv | — | READ | No |
| `0x3faef0` | alcGetIntegerv | — | READ | No |
| `0x3fad98` | alcGetIntegerv | — | READ | No |
| `0x3fa838` | alcGetString | — | READ | No |
| `0x3fa86c` | alcGetString | — | READ | No |
| `0x3fabf4` | alcGetString | — | READ | No |
| `0x3ffc00` | alcIsRenderFormatSupportedSOFT | — | READ | No |
| `0x3ffbb8` | alcIsRenderFormatSupportedSOFT | — | READ | No |
| `0x3ffd54` | alcRenderSamplesSOFT | — | READ | No |
| `0x3ffd8c` | alcRenderSamplesSOFT | — | READ | No |
| `0x3ff17c` | alcCaptureCloseDevice | — | READ | No |
| `0x3ff32c` | alcCaptureStart | — | READ | No |
| `0x3ff4e0` | alcCaptureStop | — | READ | No |
| `0x3ff6e4` | alcCaptureSamples | — | READ | No |
| `0x3ff690` | alcCaptureSamples | — | READ | No |
| `0x3ff7b0` | alcLoopbackOpenDeviceSOFT | — | READ | No |
| `0x3ff91c` | alcLoopbackOpenDeviceSOFT | — | READ | No |
| `0x3fea04` | alcCloseDevice | — | READ | No |
| `0x3febe8` | alcGetDeviceReferenceCount | — | READ | No |
| `0x3feffc` | alcCaptureOpenDevice | — | READ | No |
| `0x3fef14` | alcCaptureOpenDevice | — | READ | No |
| `0x3fee7c` | alcCaptureOpenDevice | — | READ | No |
| `0x3fee3c` | alcCaptureOpenDevice | — | READ | No |
| `0x3fe0e8` | alc_initconfig | — | WRITE | No |
| `0x3fe0a4` | alc_initconfig | — | WRITE | No |
| `0x3fe0b0` | alc_initconfig | — | READ | No |
| `0x3fcc04` | alcDestroyContext | — | READ | No |
| `0x3fcca0` | alcGetContextsDevice | — | READ | No |
| `0x3fce9c` | alcMakeContextCurrent | — | READ | No |
| `0x3fcf8c` | alcSetThreadContext | — | READ | No |
| `0x3fd890` | alcOpenDevice | — | READ | No |
| `0x3fd1cc` | alcOpenDevice | — | READ | No |
| `0x3fd1ac` | alcOpenDevice | — | READ | No |
