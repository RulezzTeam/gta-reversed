# Global `pDriveByCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa825a8` |
| **Type** | `CAutomobile *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** gangwars.cpp:73

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pDriveByCar
// Address:  0xa825a8
// Type:     CAutomobile *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.cpp:73


CAutomobile * pDriveByCar;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ffb0` | — | — | DATA | No |
| `0x4d2b94` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2bd8` | CGangWars::CreateAttackWave | CGangWars | WRITE | No |
| `0x4d2be0` | CGangWars::CreateAttackWave | CGangWars | PARAM | No |
| `0x4d2be8` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2c10` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2c38` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2c94` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2cc0` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2cdc` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2d3c` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2d70` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2e0c` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d01c4` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
