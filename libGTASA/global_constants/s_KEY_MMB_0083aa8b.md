# Global `s_KEY_MMB_0083aa8b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83aa8b` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4b 45 59 5f 4d 4d 42 00`

**Decoded Value:** `KEY_MMB`

### C-like Declaration

```c
// Global Variable: s_KEY_MMB_0083aa8b
// Address:  0x83aa8b
// Type:     string
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4b 45 59 5f 4d 4d 42 00
// Decoded value:   KEY_MMB

const char* s_KEY_MMB_0083aa8b = "KEY_MMB";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x451384` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | PARAM | No |
| `0x925950` | — | — | DATA | No |
