# Global `PTR_png_default_flush_0094ab50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ab50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 59 3a 00 00 00 00 00`

**Decoded Value:** `003a59b4`

### C-like Declaration

```c
// Global Variable: PTR_png_default_flush_0094ab50
// Address:  0x94ab50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 59 3a 00 00 00 00 00
// Decoded value:   003a59b4

pointer PTR_png_default_flush_0094ab50 = 003a59b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a59d8` | png_set_write_fn | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x3a59b4` | png_default_flush | — | — | DATA | No |
