# Global `s_%p_increasing_refcount_to_%u_00833bd4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833bd4` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 30 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 70 20 69 6e 63 72 65 61 73 69 6e 67 20 72 65 66 63 6f 75 6e 74 20 74 6f 20 25 75 0a 00`

**Decoded Value:** `%p increasing refcount to %u `

### C-like Declaration

```c
// Global Variable: s_%p_increasing_refcount_to_%u_00833bd4
// Address:  0x833bd4
// Type:     string
// Size:     30 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 70 20 69 6e 63 72 65 61 73 69 6e 67 20 72 65 66 63 6f 75 6e 74 20 74 6f 20 25 75 0a 00
// Decoded value:   %p increasing refcount to %u


const char* s_%p_increasing_refcount_to_%u_00833bd4 = "%p increasing refcount to %u\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ebedc` | GetContextRef | — | PARAM | No |
| `0x3ebf44` | GetContextRef | — | PARAM | No |
| `0x3fb138` | alcIsExtensionPresent | — | PARAM | No |
| `0x3fb358` | alcGetProcAddress | — | PARAM | No |
| `0x3fb4d8` | alcGetEnumValue | — | PARAM | No |
| `0x3fc720` | alcCreateContext | — | PARAM | No |
| `0x3fb640` | alcCreateContext | — | PARAM | No |
| `0x3fad08` | alcGetIntegerv | — | PARAM | No |
| `0x3fa32c` | ALCcontext_IncRef | — | PARAM | No |
| `0x3fa404` | alcGetError | — | PARAM | No |
| `0x3fa5c4` | alcGetString | — | PARAM | No |
| `0x3fa76c` | alcGetString | — | PARAM | No |
| `0x3fa6c8` | alcGetString | — | PARAM | No |
| `0x3faad0` | alcGetString | — | PARAM | No |
| `0x3faa38` | alcGetString | — | PARAM | No |
| `0x3fa920` | alcGetString | — | PARAM | No |
| `0x3f9e64` | ALCdevice_IncRef | — | PARAM | No |
| `0x3ffb2c` | alcIsRenderFormatSupportedSOFT | — | PARAM | No |
| `0x3ffd18` | alcRenderSamplesSOFT | — | PARAM | No |
| `0x3ff28c` | alcCaptureStart | — | PARAM | No |
| `0x3ff448` | alcCaptureStop | — | PARAM | No |
| `0x3ff60c` | alcCaptureSamples | — | PARAM | No |
