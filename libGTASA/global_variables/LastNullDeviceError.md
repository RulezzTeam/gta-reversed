# Global `LastNullDeviceError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b40e8` |
| **Type** | `ALCenum` |
| **Section** | `.bss` |
| **Base Type** | `int` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ALc.c:656

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastNullDeviceError
// Address:  0x9b40e8
// Type:     ALCenum
// Base type: int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ALc.c:656


int LastNullDeviceError;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 27 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fb218` | alcIsExtensionPresent | — | WRITE | No |
| `0x3fb3d4` | alcGetProcAddress | — | WRITE | No |
| `0x3fb554` | alcGetEnumValue | — | WRITE | No |
| `0x3fb6f8` | alcCreateContext | — | WRITE | No |
| `0x3fae28` | alcGetIntegerv | — | WRITE | No |
| `0x3fa448` | alcGetError | — | READ | No |
| `0x3fa44c` | alcGetError | — | WRITE | No |
| `0x3fab94` | alcGetString | — | WRITE | No |
| `0x3fa8a0` | alcGetString | — | WRITE | No |
| `0x3fac20` | alcGetString | — | WRITE | No |
| `0x3ffbec` | alcIsRenderFormatSupportedSOFT | — | WRITE | No |
| `0x3ffdb8` | alcRenderSamplesSOFT | — | WRITE | No |
| `0x3ff1a4` | alcCaptureCloseDevice | — | WRITE | No |
| `0x3ff358` | alcCaptureStart | — | WRITE | No |
| `0x3ff50c` | alcCaptureStop | — | WRITE | No |
| `0x3ff6a8` | alcCaptureSamples | — | WRITE | No |
| `0x3ff938` | alcLoopbackOpenDeviceSOFT | — | WRITE | No |
| `0x3feaf4` | alcCloseDevice | — | WRITE | No |
| `0x3fec28` | alcGetDeviceReferenceCount | — | WRITE | No |
| `0x3ff014` | alcCaptureOpenDevice | — | WRITE | No |
| `0x3fee58` | alcCaptureOpenDevice | — | WRITE | No |
| `0x3fcc1c` | alcDestroyContext | — | WRITE | No |
| `0x3fccbc` | alcGetContextsDevice | — | WRITE | No |
| `0x3fceb8` | alcMakeContextCurrent | — | WRITE | No |
| `0x3fcfa8` | alcSetThreadContext | — | WRITE | No |
| `0x3fd8a8` | alcOpenDevice | — | WRITE | No |
| `0x3fd1e8` | alcOpenDevice | — | WRITE | No |
