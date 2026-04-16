# Global `s_KEY_WFD_0083aa93`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83aa93` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4b 45 59 5f 57 46 44 00`

**Decoded Value:** `KEY_WFD`

### C-like Declaration

```c
// Global Variable: s_KEY_WFD_0083aa93
// Address:  0x83aa93
// Type:     string
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4b 45 59 5f 57 46 44 00
// Decoded value:   KEY_WFD

const char* s_KEY_WFD_0083aa93 = "KEY_WFD";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x451398` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | PARAM | No |
| `0x925958` | — | — | DATA | No |
