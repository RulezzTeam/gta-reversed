# Global `PTR_ThisNodeWillLeadIntoADeadEnd_00941678`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941678` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 ef 4d 00 00 00 00 00`

**Decoded Value:** `004def90`

### C-like Declaration

```c
// Global Variable: PTR_ThisNodeWillLeadIntoADeadEnd_00941678
// Address:  0x941678
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 ef 4d 00 00 00 00 00
// Decoded value:   004def90

pointer PTR_ThisNodeWillLeadIntoADeadEnd_00941678 = 004def90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320b94` | CPathFind::ThisNodeWillLeadIntoADeadEnd | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4def90` | CPathFind::ThisNodeWillLeadIntoADeadEnd | — | — | DATA | No |
