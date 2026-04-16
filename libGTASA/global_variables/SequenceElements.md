# Global `SequenceElements`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76878` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** carctrl.cpp:281

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SequenceElements
// Address:  0xa76878
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.cpp:281


sdword SequenceElements;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 28 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d0e0` | — | — | DATA | No |
| `0x4aafa4` | CCarCtrl::FindSequenceElement | CCarCtrl | READ | No |
| `0x4aafb8` | CCarCtrl::FindSequenceElement | CCarCtrl | READ | No |
| `0x4aaf3c` | CCarCtrl::InitSequence | CCarCtrl | WRITE | No |
| `0x4aaf44` | CCarCtrl::InitSequence | CCarCtrl | READ | No |
| `0x4ab4c0` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | WRITE | No |
| `0x4ab3e0` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | PARAM | No |
| `0x4ab4c8` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | READ | No |
| `0x4ab4f8` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | READ | No |
| `0x4ab528` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | PARAM | No |
| `0x4ab74c` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | PARAM | No |
| `0x4ae310` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | WRITE | No |
| `0x4ae318` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4ae3d8` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4ae654` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4ae83c` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4ae84c` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4ae664` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4ae3e8` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | READ | No |
| `0x4b5090` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | WRITE | No |
| `0x4b5098` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
| `0x4b5160` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
| `0x4b53d0` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
| `0x4b55b4` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
| `0x4b55c4` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
| `0x4b53e0` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
| `0x4b5170` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | READ | No |
