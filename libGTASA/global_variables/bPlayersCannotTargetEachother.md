# Global `bPlayersCannotTargetEachother`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82259` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** gamelogic.h:70

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bPlayersCannotTargetEachother
// Address:  0xa82259
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:70


bool bPlayersCannotTargetEachother;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f548` | — | — | DATA | No |
| `0x529c88` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | WRITE | No |
| `0x6c5c2c` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | READ | No |
| `0x6c54e8` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | READ | No |
| `0x6c4c40` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | READ | No |
