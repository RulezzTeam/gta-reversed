# Global `FIGHT_AIM_TOWARD_TARGET`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb7f0` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:1907

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: FIGHT_AIM_TOWARD_TARGET
// Address:  0xcbb7f0
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:1907


float FIGHT_AIM_TOWARD_TARGET;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a706c` | FUN_005a700c | — | READ | No |
| `0x5a5d14` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a5f20` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a69a0` | CCam::Process_AimWeapon | CCam | READ | No |
