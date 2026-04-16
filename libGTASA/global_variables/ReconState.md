# Global `ReconState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2c90` |
| **Type** | `CControllerState` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 48 bytes |

## Comments

**EOL Comment:** Pad.cpp:594

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ReconState
// Address:  0xcc2c90
// Type:     CControllerState
// Size:     48 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pad.cpp:594


CControllerState ReconState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5daec0` | CPad::ReconcileTwoControllersInput | CPad | WRITE | No |
| `0x5db064` | CPad::ReconcileTwoControllersInput | CPad | WRITE | No |
| `0x5db144` | CPad::ReconcileTwoControllersInput | CPad | WRITE | No |
| `0x5db320` | CPad::ReconcileTwoControllersInput | CPad | WRITE | No |
| `0x5db328` | CPad::ReconcileTwoControllersInput | CPad | READ | No |
| `0x5db0d0` | CPad::ReconcileTwoControllersInput | CPad | WRITE | No |
