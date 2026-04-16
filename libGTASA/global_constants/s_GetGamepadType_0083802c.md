# Global `s_GetGamepadType_0083802c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83802c` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `47 65 74 47 61 6d 65 70 61 64 54 79 70 65 00`

**Decoded Value:** `GetGamepadType`

### C-like Declaration

```c
// Global Variable: s_GetGamepadType_0083802c
// Address:  0x83802c
// Type:     string
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 47 65 74 47 61 6d 65 70 61 64 54 79 70 65 00
// Decoded value:   GetGamepadType

const char* s_GetGamepadType_0083802c = "GetGamepadType";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x432498` | WarGamepadInit | — | PARAM | No |
| `0x42a0c0` | NVEventJNIInit | — | PARAM | No |
