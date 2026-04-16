# Global `s_void_LeaveCriticalSection(CRITIC_008341a7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8341a7` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 46 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `76 6f 69 64 20 4c 65 61 76 65 43 72 69 74 69 63 61 6c 53 65 63 74 69 6f 6e 28 43 52 49 54 49 43 41 4c 5f 53 45 43 54 49 4f 4e 20 2a 29 00`

**Decoded Value:** `void LeaveCriticalSection(CRITICAL_SECTION *)`

### C-like Declaration

```c
// Global Variable: s_void_LeaveCriticalSection(CRITIC_008341a7
// Address:  0x8341a7
// Type:     string
// Size:     46 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 76 6f 69 64 20 4c 65 61 76 65 43 72 69 74 69 63 61 6c 53 65 63 74 69 6f 6e 28 43 52 49 54 49 43 41 4c 5f 53 45 43 54 49 4f 4e 20 2a 29 00
// Decoded value:   void LeaveCriticalSection(CRITICAL_SECTION *)

const char* s_void_LeaveCriticalSection(CRITIC_008341a7 = "void LeaveCriticalSection(CRITICAL_SECTION *)";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ebfa0` | GetContextRef | — | PARAM | No |
| `0x3fb278` | alcIsExtensionPresent | — | PARAM | No |
| `0x3fb384` | alcGetProcAddress | — | PARAM | No |
| `0x3fb504` | alcGetEnumValue | — | PARAM | No |
| `0x3fcafc` | alcCreateContext | — | PARAM | No |
| `0x3fb094` | alcGetIntegerv | — | PARAM | No |
| `0x3fa36c` | UnlockLists | — | PARAM | No |
| `0x3fa494` | alcGetError | — | PARAM | No |
| `0x3fac5c` | alcGetString | — | PARAM | No |
| `0x3f9ba0` | ALCdevice_UnlockDefault | — | PARAM | No |
| `0x3f9bd8` | LeaveCriticalSection | — | PARAM | No |
| `0x3f9218` | alcDeviceEnableHrtfMOB | — | PARAM | No |
| `0x3ffc74` | alcIsRenderFormatSupportedSOFT | — | PARAM | No |
| `0x3ffe2c` | alcRenderSamplesSOFT | — | PARAM | No |
| `0x3ff1f4` | alcCaptureCloseDevice | — | PARAM | No |
| `0x3ff3b0` | alcCaptureStart | — | PARAM | No |
| `0x3ff564` | alcCaptureStop | — | PARAM | No |
| `0x3ff75c` | alcCaptureSamples | — | PARAM | No |
| `0x3feb50` | alcCloseDevice | — | PARAM | No |
| `0x3fec80` | alcGetDeviceReferenceCount | — | PARAM | No |
| `0x4051e0` | ReadRingBuffer | — | PARAM | No |
| `0x3fcc6c` | alcDestroyContext | — | PARAM | No |
| `0x404fb0` | RingBufferSize | — | PARAM | No |
| `0x4050dc` | WriteRingBuffer | — | PARAM | No |
