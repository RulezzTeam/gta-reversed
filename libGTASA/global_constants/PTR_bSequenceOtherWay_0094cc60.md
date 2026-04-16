# Global `PTR_bSequenceOtherWay_0094cc60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cc60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 68 a7 00 00 00 00 00`

**Decoded Value:** `00a76880`

### C-like Declaration

```c
// Global Variable: PTR_bSequenceOtherWay_0094cc60
// Address:  0x94cc60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 68 a7 00 00 00 00 00
// Decoded value:   00a76880

pointer PTR_bSequenceOtherWay_0094cc60 = 00a76880;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4aaf80` | CCarCtrl::FindSequenceElement | CCarCtrl | READ | No |
| `0x4aaf64` | CCarCtrl::InitSequence | CCarCtrl | READ | No |
| `0x4ab4e0` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | READ | No |
| `0x4ae33c` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4ae630` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4ae818` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4ae3a4` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4b50bc` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
| `0x4b53ac` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
| `0x4b5590` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
| `0x4b512c` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76880` | — | — | — | DATA | No |
