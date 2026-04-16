# Global `PTR_operator=_009480b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9480b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 c2 49 00 00 00 00 00`

**Decoded Value:** `0049c244`

### C-like Declaration

```c
// Global Variable: PTR_operator=_009480b8
// Address:  0x9480b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 c2 49 00 00 00 00 00
// Decoded value:   0049c244

pointer PTR_operator=_009480b8 = 0049c244;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e014` | CColBox::operator= | CColBox | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x49c244` | CColBox::operator= | — | — | DATA | No |
