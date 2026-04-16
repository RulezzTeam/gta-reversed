# Global `m_aComboData`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9c368` |
| **Type** | `tMeleeComboSet[13]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1768 bytes |

## Comments

**EOL Comment:** TaskAttack.h:191

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aComboData
// Address:  0xd9c368
// Type:     tMeleeComboSet[13]
// Size:     1768 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskAttack.h:191


tMeleeComboSet[13] m_aComboData;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9501f8` | — | — | DATA | No |
| `0x6dad5c` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | READ | No |
| `0x6da79c` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | READ | No |
| `0x65ef80` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | WRITE | No |
| `0x65f3b4` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | DATA | No |
| `0x545db0` | CEventDamage::ComputeDamageAnim | CEventDamage | READ | No |
| `0x54571c` | CEventDamage::ComputeDeathAnim | CEventDamage | READ | No |
