# Global `s_ShowKeyboard_00837229`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837229` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 13 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 68 6f 77 4b 65 79 62 6f 61 72 64 00`

**Decoded Value:** `ShowKeyboard`

### C-like Declaration

```c
// Global Variable: s_ShowKeyboard_00837229
// Address:  0x837229
// Type:     string
// Size:     13 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 68 6f 77 4b 65 79 62 6f 61 72 64 00
// Decoded value:   ShowKeyboard

const char* s_ShowKeyboard_00837229 = "ShowKeyboard";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42a1bc` | NVEventJNIInit | — | PARAM | No |
| `0x41d970` | WarKeyboardInit | — | PARAM | No |
