# Global `vecWeaponTargetPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb7e8` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CCam::Process_AimWeapon(CVector const&, float, float, float)::vecWeaponTargetPos

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: vecWeaponTargetPos
// Address:  0xcbb7e8
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 vecWeaponTargetPos;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a5b3c` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a5b50` | CCam::Process_AimWeapon | CCam | PARAM | No |
| `0x5a5b68` | CCam::Process_AimWeapon | CCam | PARAM | No |
