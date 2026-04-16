# Global `PTR_m_bRadiosityBypassTimeCycleIntensityLimit_00950e78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950e78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f9 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6f9`

### C-like Declaration

```c
// Global Variable: PTR_m_bRadiosityBypassTimeCycleIntensityLimit_00950e78
// Address:  0x950e78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f9 a6 de 00 00 00 00 00
// Decoded value:   00dea6f9

pointer PTR_m_bRadiosityBypassTimeCycleIntensityLimit_00950e78 = 00dea6f9;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682f98` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68361c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d79e8` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6f9` | — | — | — | DATA | No |
