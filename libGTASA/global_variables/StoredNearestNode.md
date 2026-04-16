# Global `StoredNearestNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76884` |
| **Type** | `CNodeAddress` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** carctrl.cpp:348

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: StoredNearestNode
// Address:  0xa76884
// Type:     CNodeAddress
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.cpp:348


CNodeAddress StoredNearestNode;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ab068` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | WRITE | No |
| `0x4ab1b8` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | PARAM | No |
| `0x4ab1f8` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | READ | No |
| `0x4ab368` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | READ | No |
| `0x4ab21c` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | READ | No |
