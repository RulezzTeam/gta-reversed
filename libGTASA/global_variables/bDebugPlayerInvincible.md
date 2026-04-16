# Global `bDebugPlayerInvincible`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8dce8` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PlayerPed.h:53

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDebugPlayerInvincible
// Address:  0xd8dce8
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PlayerPed.h:53


bool bDebugPlayerInvincible;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b4c0` | — | — | DATA | No |
| `0x543bc0` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | READ | No |
| `0x6c211c` | CPlayerPed::ProcessControl | CPlayerPed | READ | No |
| `0x4c1ad0` | CCheat::TogglePlayerInvincibility | CCheat | READ | No |
| `0x4c1ae0` | CCheat::TogglePlayerInvincibility | CCheat | WRITE | No |
