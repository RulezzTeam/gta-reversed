# Global `m_sStrikeSpheres`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9cb38` |
| **Type** | `CColSphere[1]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** TaskAttack.h:195

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_sStrikeSpheres
// Address:  0xd9cb38
// Type:     CColSphere[1]
// Size:     20 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskAttack.h:195


CColSphere[1] m_sStrikeSpheres;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f6f8` | — | — | DATA | No |
| `0x6db3bc` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | DATA | No |
| `0x6db3ac` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | PARAM | No |
| `0x6dc8fc` | CTaskSimpleFight::FightSetUpCol | CTaskSimpleFight | DATA | No |
| `0x6dc8f0` | CTaskSimpleFight::FightSetUpCol | CTaskSimpleFight | PARAM | No |
