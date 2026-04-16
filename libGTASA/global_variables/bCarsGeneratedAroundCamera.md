# Global `bCarsGeneratedAroundCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa7684d` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** carctrl.h:144

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bCarsGeneratedAroundCamera
// Address:  0xa7684d
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.h:144


bool bCarsGeneratedAroundCamera;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d4a0` | — | — | DATA | No |
| `0x4aabd8` | CCarCtrl::Init | CCarCtrl | WRITE | No |
| `0x5f0488` | FindPlayerCentreOfWorld | — | READ | No |
| `0x5f0514` | FindPlayerCentreOfWorld_NoSniperShift | — | READ | No |
| `0x5f060c` | FindPlayerCentreOfWorldForMap | — | READ | No |
