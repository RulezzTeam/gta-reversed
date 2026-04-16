# Global `PTR_ms_fThresholdDotProduct_0094ee60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ee60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 c1 d8 00 00 00 00 00`

**Decoded Value:** `00d8c178`

### C-like Declaration

```c
// Global Variable: PTR_ms_fThresholdDotProduct_0094ee60
// Address:  0x94ee60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 c1 d8 00 00 00 00 00
// Decoded value:   00d8c178

pointer PTR_ms_fThresholdDotProduct_0094ee60 = 00d8c178;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6b8104` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | READ | No |
| `0x544ec0` | CEventDamage::AffectsPed | CEventDamage | READ | No |
| `0x544fe4` | CEventDamage::AffectsPedGroup | CEventDamage | READ | No |
| `0x6e4870` | CTaskComplexKillPedOnFootStealth::ControlSubTask | CTaskComplexKillPedOnFootStealth | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd8c178` | — | — | — | DATA | No |
