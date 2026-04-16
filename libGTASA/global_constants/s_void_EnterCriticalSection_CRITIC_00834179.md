# Global `s_void_EnterCriticalSection(CRITIC_00834179`

| Property | Value |
| -------- | ----- |
| **Address** | `0x834179` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 46 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `76 6f 69 64 20 45 6e 74 65 72 43 72 69 74 69 63 61 6c 53 65 63 74 69 6f 6e 28 43 52 49 54 49 43 41 4c 5f 53 45 43 54 49 4f 4e 20 2a 29 00`

**Decoded Value:** `void EnterCriticalSection(CRITICAL_SECTION *)`

### C-like Declaration

```c
// Global Variable: s_void_EnterCriticalSection(CRITIC_00834179
// Address:  0x834179
// Type:     string
// Size:     46 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 76 6f 69 64 20 45 6e 74 65 72 43 72 69 74 69 63 61 6c 53 65 63 74 69 6f 6e 28 43 52 49 54 49 43 41 4c 5f 53 45 43 54 49 4f 4e 20 2a 29 00
// Decoded value:   void EnterCriticalSection(CRITICAL_SECTION *)

const char* s_void_EnterCriticalSection(CRITIC_00834179 = "void EnterCriticalSection(CRITICAL_SECTION *)";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ebf80` | GetContextRef | — | PARAM | No |
| `0x3fb258` | alcIsExtensionPresent | — | PARAM | No |
| `0x3fb3f8` | alcGetProcAddress | — | PARAM | No |
| `0x3fb578` | alcGetEnumValue | — | PARAM | No |
| `0x3fcadc` | alcCreateContext | — | PARAM | No |
| `0x3fb074` | alcGetIntegerv | — | PARAM | No |
| `0x3fa474` | alcGetError | — | PARAM | No |
| `0x3fac3c` | alcGetString | — | PARAM | No |
| `0x3f9b64` | EnterCriticalSection | — | PARAM | No |
| `0x3f9b2c` | ALCdevice_LockDefault | — | PARAM | No |
| `0x3f91f8` | alcDeviceEnableHrtfMOB | — | PARAM | No |
| `0x3ffc54` | alcIsRenderFormatSupportedSOFT | — | PARAM | No |
| `0x3ffe0c` | alcRenderSamplesSOFT | — | PARAM | No |
| `0x3ff1d4` | alcCaptureCloseDevice | — | PARAM | No |
| `0x3ff390` | alcCaptureStart | — | PARAM | No |
| `0x3ff544` | alcCaptureStop | — | PARAM | No |
| `0x3ff73c` | alcCaptureSamples | — | PARAM | No |
| `0x3feb30` | alcCloseDevice | — | PARAM | No |
| `0x3fec60` | alcGetDeviceReferenceCount | — | PARAM | No |
| `0x4051c0` | ReadRingBuffer | — | PARAM | No |
| `0x3fcc4c` | alcDestroyContext | — | PARAM | No |
| `0x3fcf5c` | VerifyContext | — | PARAM | No |
| `0x404f90` | RingBufferSize | — | PARAM | No |
| `0x4050bc` | WriteRingBuffer | — | PARAM | No |
