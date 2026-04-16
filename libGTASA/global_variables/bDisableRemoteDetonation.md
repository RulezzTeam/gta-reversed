# Global `bDisableRemoteDetonation`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3090` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Vehicle.h:468

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDisableRemoteDetonation
// Address:  0xdb3090
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.h:468


bool bDisableRemoteDetonation;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c740` | — | — | DATA | No |
| `0x51bbd4` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | WRITE | No |
| `0x7b21d0` | CVehicle::GetPlaneWeaponFiringStatus | CVehicle | READ | No |
| `0x4f021c` | FUN_004f0008 | — | WRITE | No |
| `0x7788e8` | CAutomobile::ProcessAI | CAutomobile | READ | No |
