# Global `StoredSecondNearestNode_IncludingSwitchedOff`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa768b0` |
| **Type** | `CNodeAddress` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** carctrl.cpp:349

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: StoredSecondNearestNode_IncludingSwitchedOff
// Address:  0xa768b0
// Type:     CNodeAddress
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.cpp:349


CNodeAddress StoredSecondNearestNode_IncludingSwitchedOff;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ab110` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | WRITE | No |
| `0x4ab1cc` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | PARAM | No |
| `0x4ab390` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | READ | No |
