# Global `bSwipeTargetHeads`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8dceb` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PlayerPed.h:56

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bSwipeTargetHeads
// Address:  0xd8dceb
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PlayerPed.h:56


bool bSwipeTargetHeads;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94af80` | — | — | DATA | No |
| `0x6c2588` | CPlayerPed::ProcessControl | CPlayerPed | READ | No |
| `0x69f44c` | CPed::SetWeaponLockOnTarget | CPed | WRITE | No |
| `0x69f468` | CPed::SetWeaponLockOnTarget | CPed | WRITE | No |
| `0x6c6b64` | CPlayerPed::HandleTapToTarget | CPlayerPed | WRITE | No |
