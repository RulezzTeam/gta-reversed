# Global `PTR_SequenceRandomOffset_00950ea8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950ea8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 68 a7 00 00 00 00 00`

**Decoded Value:** `00a7687c`

### C-like Declaration

```c
// Global Variable: PTR_SequenceRandomOffset_00950ea8
// Address:  0x950ea8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 68 a7 00 00 00 00 00
// Decoded value:   00a7687c

pointer PTR_SequenceRandomOffset_00950ea8 = 00a7687c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4aaf8c` | CCarCtrl::FindSequenceElement | CCarCtrl | READ | No |
| `0x4aaf54` | CCarCtrl::InitSequence | CCarCtrl | READ | No |
| `0x4ab3e4` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | READ | No |
| `0x4ae328` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4ae3b8` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4ae63c` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4ae824` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4b50a8` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
| `0x4b5140` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
| `0x4b53b8` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
| `0x4b559c` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa7687c` | — | — | — | DATA | No |
