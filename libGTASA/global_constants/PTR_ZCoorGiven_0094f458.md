# Global `PTR_ZCoorGiven_0094f458`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f458` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 07 a9 00 00 00 00 00`

**Decoded Value:** `00a907d8`

### C-like Declaration

```c
// Global Variable: PTR_ZCoorGiven_0094f458
// Address:  0x94f458
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 07 a9 00 00 00 00 00
// Decoded value:   00a907d8

pointer PTR_ZCoorGiven_0094f458 = 00a907d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e132c` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e0e00` | CPathFind::AddNodeToNewInterior | CPathFind | READ | No |
| `0x4e0fe8` | CPathFind::FindNearestExteriorNodeToInteriorNode | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa907d8` | — | — | — | DATA | No |
