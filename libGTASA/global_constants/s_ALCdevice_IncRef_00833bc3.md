# Global `s_ALCdevice_IncRef_00833bc3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833bc3` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 4c 43 64 65 76 69 63 65 5f 49 6e 63 52 65 66 00`

**Decoded Value:** `ALCdevice_IncRef`

### C-like Declaration

```c
// Global Variable: s_ALCdevice_IncRef_00833bc3
// Address:  0x833bc3
// Type:     string
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 4c 43 64 65 76 69 63 65 5f 49 6e 63 52 65 66 00
// Decoded value:   ALCdevice_IncRef

const char* s_ALCdevice_IncRef_00833bc3 = "ALCdevice_IncRef";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fb134` | alcIsExtensionPresent | — | PARAM | No |
| `0x3fb354` | alcGetProcAddress | — | PARAM | No |
| `0x3fb4d4` | alcGetEnumValue | — | PARAM | No |
| `0x3fc71c` | alcCreateContext | — | PARAM | No |
| `0x3fb63c` | alcCreateContext | — | PARAM | No |
| `0x3fad04` | alcGetIntegerv | — | PARAM | No |
| `0x3fa400` | alcGetError | — | PARAM | No |
| `0x3fa5c0` | alcGetString | — | PARAM | No |
| `0x3fa768` | alcGetString | — | PARAM | No |
| `0x3fa6c4` | alcGetString | — | PARAM | No |
| `0x3faacc` | alcGetString | — | PARAM | No |
| `0x3faa34` | alcGetString | — | PARAM | No |
| `0x3fa91c` | alcGetString | — | PARAM | No |
| `0x3f9e60` | ALCdevice_IncRef | — | PARAM | No |
| `0x3ffb28` | alcIsRenderFormatSupportedSOFT | — | PARAM | No |
| `0x3ffd14` | alcRenderSamplesSOFT | — | PARAM | No |
| `0x3ff288` | alcCaptureStart | — | PARAM | No |
| `0x3ff444` | alcCaptureStop | — | PARAM | No |
| `0x3ff608` | alcCaptureSamples | — | PARAM | No |
