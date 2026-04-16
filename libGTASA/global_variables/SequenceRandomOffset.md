# Global `SequenceRandomOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa7687c` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** carctrl.cpp:282

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SequenceRandomOffset
// Address:  0xa7687c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.cpp:282


sdword SequenceRandomOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950ea8` | — | — | DATA | No |
| `0x4aaf90` | CCarCtrl::FindSequenceElement | CCarCtrl | READ | No |
| `0x4aaf58` | CCarCtrl::InitSequence | CCarCtrl | WRITE | No |
| `0x4ab3e4` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | PARAM | No |
| `0x4ab4d4` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | WRITE | No |
| `0x4ab4f4` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | READ | No |
| `0x4ab52c` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | PARAM | No |
| `0x4ab748` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | PARAM | No |
| `0x4ae32c` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | WRITE | No |
| `0x4ae3c0` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4ae640` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4ae828` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4b50ac` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | WRITE | No |
| `0x4b5148` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
| `0x4b53bc` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
| `0x4b55a0` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
