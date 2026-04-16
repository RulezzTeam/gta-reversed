# Global `ms_fThresholdDotProduct`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8c178` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:578

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_fThresholdDotProduct
// Address:  0xd8c178
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedIntelligence.h:578


float ms_fThresholdDotProduct;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ee60` | — | — | DATA | No |
| `0x6b8114` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | READ | No |
| `0x544ed0` | CEventDamage::AffectsPed | CEventDamage | READ | No |
| `0x545090` | CEventDamage::AffectsPedGroup | CEventDamage | READ | No |
| `0x6e4880` | CTaskComplexKillPedOnFootStealth::ControlSubTask | CTaskComplexKillPedOnFootStealth | READ | No |
