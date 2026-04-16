# Global `ModelToTry`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa825b0` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gangwars.cpp:763

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ModelToTry
// Address:  0xa825b0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.cpp:763


sdword ModelToTry;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3b20` | CGangWars::PickStreamedInPedForThisGang | CGangWars | READ | No |
| `0x4d3b7c` | CGangWars::PickStreamedInPedForThisGang | CGangWars | WRITE | No |
| `0x4d3b90` | CGangWars::PickStreamedInPedForThisGang | CGangWars | WRITE | No |
| `0x4d3310` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x4d334c` | CGangWars::CreateDefendingGroup | CGangWars | WRITE | No |
| `0x4d3354` | CGangWars::CreateDefendingGroup | CGangWars | WRITE | No |
| `0x4d2b1c` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2854` | CGangWars::CreateAttackWave | CGangWars | WRITE | No |
| `0x4d2880` | CGangWars::CreateAttackWave | CGangWars | WRITE | No |
