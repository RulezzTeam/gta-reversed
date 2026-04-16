# Global `PTR_NewInteriorSlot_0094dd98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dd98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 05 a9 00 00 00 00 00`

**Decoded Value:** `00a905d0`

### C-like Declaration

```c
// Global Variable: PTR_NewInteriorSlot_0094dd98
// Address:  0x94dd98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 05 a9 00 00 00 00 00
// Decoded value:   00a905d0

pointer PTR_NewInteriorSlot_0094dd98 = 00a905d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e1298` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e0dbc` | CPathFind::StartNewInterior | CPathFind | READ | No |
| `0x4e0e0c` | CPathFind::AddNodeToNewInterior | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa905d0` | — | — | — | DATA | No |
