# Global `PTR_m_HeatHazeFXSpeedMax_0094da30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94da30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 eb 98 00 00 00 00 00`

**Decoded Value:** `0098ebd0`

### C-like Declaration

```c
// Global Variable: PTR_m_HeatHazeFXSpeedMax_0094da30
// Address:  0x94da30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 eb 98 00 00 00 00 00
// Decoded value:   0098ebd0

pointer PTR_m_HeatHazeFXSpeedMax_0094da30 = 0098ebd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682c88` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68330c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d9c04` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d6ca8` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |
| `0x7d6d4c` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ebd0` | — | — | — | DATA | No |
