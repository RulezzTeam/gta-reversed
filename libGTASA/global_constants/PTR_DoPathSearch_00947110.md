# Global `PTR_DoPathSearch_00947110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947110` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 bc 4d 00 00 00 00 00`

**Decoded Value:** `004dbc30`

### C-like Declaration

```c
// Global Variable: PTR_DoPathSearch_00947110
// Address:  0x947110
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 bc 4d 00 00 00 00 00
// Decoded value:   004dbc30

pointer PTR_DoPathSearch_00947110 = 004dbc30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c0c4` | CPathFind::DoPathSearch | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4dbc30` | CPathFind::DoPathSearch | — | — | DATA | No |
