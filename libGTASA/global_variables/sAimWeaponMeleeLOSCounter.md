# Global `sAimWeaponMeleeLOSCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb7f4` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:1917

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: sAimWeaponMeleeLOSCounter
// Address:  0xcbb7f4
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:1917


float sAimWeaponMeleeLOSCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a5d78` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a5ee4` | CCam::Process_AimWeapon | CCam | WRITE | No |
