# Global `vecWeaponTargetPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb7d8` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:1844

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: vecWeaponTargetPos
// Address:  0xcbb7d8
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:1844


CVector vecWeaponTargetPos;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a7090` | FUN_005a700c | — | READ | No |
| `0x5a5b6c` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a6434` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a643c` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6594` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a65bc` | CCam::Process_AimWeapon | CCam | WRITE | No |
