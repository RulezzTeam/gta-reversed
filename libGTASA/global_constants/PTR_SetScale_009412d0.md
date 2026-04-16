# Global `PTR_SetScale_009412d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9412d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc ef 7c 00 00 00 00 00`

**Decoded Value:** `007cefbc`

### C-like Declaration

```c
// Global Variable: PTR_SetScale_009412d0
// Address:  0x9412d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc ef 7c 00 00 00 00 00
// Decoded value:   007cefbc

pointer PTR_SetScale_009412d0 = 007cefbc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320444` | CFont::SetScale | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7cefbc` | CFont::SetScale | — | — | DATA | No |
