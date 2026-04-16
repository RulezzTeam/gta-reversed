# Global `PTR_NumNodesGiven_00951e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951e70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 05 a9 00 00 00 00 00`

**Decoded Value:** `00a905d4`

### C-like Declaration

```c
// Global Variable: PTR_NumNodesGiven_00951e70
// Address:  0x951e70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 05 a9 00 00 00 00 00
// Decoded value:   00a905d4

pointer PTR_NumNodesGiven_00951e70 = 00a905d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e127c` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e0d80` | CPathFind::StartNewInterior | CPathFind | READ | No |
| `0x4e0dcc` | CPathFind::AddNodeToNewInterior | CPathFind | READ | No |
| `0x4e0f08` | CPathFind::RemoveInteriorLinks | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa905d4` | — | — | — | DATA | No |
