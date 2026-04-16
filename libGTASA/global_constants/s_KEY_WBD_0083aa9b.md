# Global `s_KEY_WBD_0083aa9b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83aa9b` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4b 45 59 5f 57 42 44 00`

**Decoded Value:** `KEY_WBD`

### C-like Declaration

```c
// Global Variable: s_KEY_WBD_0083aa9b
// Address:  0x83aa9b
// Type:     string
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4b 45 59 5f 57 42 44 00
// Decoded value:   KEY_WBD

const char* s_KEY_WBD_0083aa9b = "KEY_WBD";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4513ac` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | PARAM | No |
| `0x925960` | — | — | DATA | No |
