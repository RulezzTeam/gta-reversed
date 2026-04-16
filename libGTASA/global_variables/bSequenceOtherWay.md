# Global `bSequenceOtherWay`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76880` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** carctrl.cpp:283

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bSequenceOtherWay
// Address:  0xa76880
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.cpp:283


bool bSequenceOtherWay;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cc60` | — | — | DATA | No |
| `0x4aaf84` | CCarCtrl::FindSequenceElement | CCarCtrl | READ | No |
| `0x4aaf70` | CCarCtrl::InitSequence | CCarCtrl | WRITE | No |
| `0x4ab4e8` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | WRITE | No |
| `0x4ae348` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | WRITE | No |
| `0x4ae634` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4ae81c` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4ae3b0` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4b50cc` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | WRITE | No |
| `0x4b53b0` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
| `0x4b5594` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
| `0x4b5138` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
