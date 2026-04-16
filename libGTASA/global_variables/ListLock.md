# Global `ListLock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b3f74` |
| **Type** | `CRITICAL_SECTION` |
| **Section** | `.bss` |
| **Base Type** | `pthread_mutex_t` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** ALc.c:705

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ListLock
// Address:  0x9b3f74
// Type:     CRITICAL_SECTION
// Base type: pthread_mutex_t
// Size:     40 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ALc.c:705


pthread_mutex_t ListLock;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 67 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ebef0` | GetContextRef | — | PARAM | No |
| `0x3ebf54` | GetContextRef | — | PARAM | No |
| `0x3fb0c8` | alcIsExtensionPresent | — | PARAM | No |
| `0x3fb148` | alcIsExtensionPresent | — | PARAM | No |
| `0x3fb2e8` | alcGetProcAddress | — | PARAM | No |
| `0x3fb368` | alcGetProcAddress | — | PARAM | No |
| `0x3fb468` | alcGetEnumValue | — | PARAM | No |
| `0x3fb4e8` | alcGetEnumValue | — | PARAM | No |
| `0x3fb5b8` | alcCreateContext | — | PARAM | No |
| `0x3fb5d0` | alcCreateContext | — | PARAM | No |
| `0x3fb650` | alcCreateContext | — | PARAM | No |
| `0x3fc914` | alcCreateContext | — | PARAM | No |
| `0x3fca80` | alcCreateContext | — | PARAM | No |
| `0x3fca4c` | alcCreateContext | — | PARAM | No |
| `0x3fb704` | alcCreateContext | — | PARAM | No |
| `0x3fb6cc` | alcCreateContext | — | PARAM | No |
| `0x3fac98` | alcGetIntegerv | — | PARAM | No |
| `0x3fad18` | alcGetIntegerv | — | PARAM | No |
| `0x3fa348` | UnlockLists | — | PARAM | No |
| `0x3fa394` | alcGetError | — | PARAM | No |
| `0x3fa414` | alcGetError | — | PARAM | No |
| `0x3fa504` | alcGetString | — | PARAM | No |
| `0x3fa540` | alcGetString | — | PARAM | No |
| `0x3fa554` | alcGetString | — | PARAM | No |
| `0x3fa5d4` | alcGetString | — | PARAM | No |
| `0x3fa6fc` | alcGetString | — | PARAM | No |
| `0x3fa77c` | alcGetString | — | PARAM | No |
| `0x3fa658` | alcGetString | — | PARAM | No |
| `0x3fa6d8` | alcGetString | — | PARAM | No |
| `0x3fa7a4` | alcGetString | — | PARAM | No |
| `0x3fa7e4` | alcGetString | — | PARAM | No |
| `0x3faa60` | alcGetString | — | PARAM | No |
| `0x3faae0` | alcGetString | — | PARAM | No |
| `0x3fab08` | alcGetString | — | PARAM | No |
| `0x3fab48` | alcGetString | — | PARAM | No |
| `0x3fa978` | alcGetString | — | PARAM | No |
| `0x3fa9b4` | alcGetString | — | PARAM | No |
| `0x3fa9c8` | alcGetString | — | PARAM | No |
| `0x3faa48` | alcGetString | — | PARAM | No |
| `0x3fa8b0` | alcGetString | — | PARAM | No |
| `0x3fa930` | alcGetString | — | PARAM | No |
| `0x3f9190` | alcDeviceEnableHrtfMOB | — | PARAM | No |
| `0x3f91ac` | alcDeviceEnableHrtfMOB | — | PARAM | No |
| `0x3f9478` | alc_init | — | PARAM | No |
| `0x3f96dc` | alc_deinit | — | PARAM | No |
| `0x3ffabc` | alcIsRenderFormatSupportedSOFT | — | PARAM | No |
| `0x3ffb3c` | alcIsRenderFormatSupportedSOFT | — | PARAM | No |
| `0x3ffca8` | alcRenderSamplesSOFT | — | PARAM | No |
| `0x3ffd28` | alcRenderSamplesSOFT | — | PARAM | No |
| `0x3ff0d4` | alcCaptureCloseDevice | — | PARAM | No |
| `0x3ff1ac` | alcCaptureCloseDevice | — | PARAM | No |
| `0x3ff154` | alcCaptureCloseDevice | — | PARAM | No |
| `0x3ff21c` | alcCaptureStart | — | PARAM | No |
| `0x3ff29c` | alcCaptureStart | — | PARAM | No |
| `0x3ff3d8` | alcCaptureStop | — | PARAM | No |
| `0x3ff458` | alcCaptureStop | — | PARAM | No |
| `0x3ff59c` | alcCaptureSamples | — | PARAM | No |
| `0x3ff61c` | alcCaptureSamples | — | PARAM | No |
| `0x3fe990` | alcCloseDevice | — | PARAM | No |
| `0x3feafc` | alcCloseDevice | — | PARAM | No |
| `0x3fea38` | alcCloseDevice | — | PARAM | No |
| `0x3feb74` | alcGetDeviceReferenceCount | — | PARAM | No |
| `0x3fec30` | alcGetDeviceReferenceCount | — | PARAM | No |
| `0x3fec10` | alcGetDeviceReferenceCount | — | PARAM | No |
| `0x3fcb98` | alcDestroyContext | — | PARAM | No |
| `0x3fcc24` | alcDestroyContext | — | PARAM | No |
| `0x3fcedc` | VerifyContext | — | PARAM | No |
