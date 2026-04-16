# Global `LastTimeLawEnforcerCreated`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76844` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** carctrl.h:140

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastTimeLawEnforcerCreated
// Address:  0xa76844
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.h:140


dword LastTimeLawEnforcerCreated;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f6d8` | — | — | DATA | No |
| `0x4ad624` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | WRITE | No |
| `0x4ac024` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x4aad18` | CCarCtrl::ReInit | CCarCtrl | WRITE | No |
