# Global `PTR_NewLine_0094f190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f190` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 c3 dc 00 00 00 00 00`

**Decoded Value:** `00dcc320`

### C-like Declaration

```c
// Global Variable: PTR_NewLine_0094f190
// Address:  0x94f190
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 c3 dc 00 00 00 00 00
// Decoded value:   00dcc320

pointer PTR_NewLine_0094f190 = 00dcc320;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ce244` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7cd674` | CFont::ParseToken | CFont | READ | No |
| `0x7cc8ac` | CFont::InitPerFrame | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdcc320` | — | — | — | DATA | No |
