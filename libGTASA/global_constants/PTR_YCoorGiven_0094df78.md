# Global `PTR_YCoorGiven_0094df78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94df78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 06 a9 00 00 00 00 00`

**Decoded Value:** `00a906d8`

### C-like Declaration

```c
// Global Variable: PTR_YCoorGiven_0094df78
// Address:  0x94df78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 06 a9 00 00 00 00 00
// Decoded value:   00a906d8

pointer PTR_YCoorGiven_0094df78 = 00a906d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e1328` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e0df0` | CPathFind::AddNodeToNewInterior | CPathFind | READ | No |
| `0x4e0fe4` | CPathFind::FindNearestExteriorNodeToInteriorNode | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa906d8` | — | — | — | DATA | No |
