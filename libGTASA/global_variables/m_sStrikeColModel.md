# Global `m_sStrikeColModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9caa8` |
| **Type** | `CColModel` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** TaskAttack.h:193

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_sStrikeColModel
// Address:  0xd9caa8
// Type:     CColModel
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskAttack.h:193


CColModel m_sStrikeColModel;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94df58` | — | — | DATA | No |
| `0x6db3f0` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | WRITE | No |
| `0x6db7a0` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | PARAM | No |
| `0x337528` | _GLOBAL__sub_I_TaskAttack.cpp | — | PARAM | No |
| `0x337540` | _GLOBAL__sub_I_TaskAttack.cpp | — | PARAM | No |
| `0x6dc934` | CTaskSimpleFight::FightSetUpCol | CTaskSimpleFight | WRITE | No |
| `0x72d0c0` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | PARAM | No |
