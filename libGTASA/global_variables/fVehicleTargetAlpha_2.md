# Global `fVehicleTargetAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb850` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CCam::Process_FollowCar_SA(CVector const&, float, float, float, bool)::fVehicleTargetAlpha

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fVehicleTargetAlpha
// Address:  0xcbb850
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 fVehicleTargetAlpha;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a115c` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5a1168` | CCam::Process_FollowCar_SA | CCam | PARAM | No |
| `0x5a1180` | CCam::Process_FollowCar_SA | CCam | PARAM | No |
