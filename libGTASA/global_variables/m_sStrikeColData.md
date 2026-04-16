# Global `m_sStrikeColData`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9cae0` |
| **Type** | `CCollisionData` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 88 bytes |

## Comments

**EOL Comment:** TaskAttack.h:194

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_sStrikeColData
// Address:  0xd9cae0
// Type:     CCollisionData
// Size:     88 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskAttack.h:194


CCollisionData m_sStrikeColData;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c480` | — | — | DATA | No |
| `0x6db3b4` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | DATA | No |
| `0x6db3b8` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | WRITE | No |
| `0x33754c` | _GLOBAL__sub_I_TaskAttack.cpp | — | PARAM | No |
| `0x6dc8f8` | CTaskSimpleFight::FightSetUpCol | CTaskSimpleFight | DATA | No |
| `0x6dc900` | CTaskSimpleFight::FightSetUpCol | CTaskSimpleFight | WRITE | No |
