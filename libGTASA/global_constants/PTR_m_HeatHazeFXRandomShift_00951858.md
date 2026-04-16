# Global `PTR_m_HeatHazeFXRandomShift_00951858`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951858` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6c4`

### C-like Declaration

```c
// Global Variable: PTR_m_HeatHazeFXRandomShift_00951858
// Address:  0x951858
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 a6 de 00 00 00 00 00
// Decoded value:   00dea6c4

pointer PTR_m_HeatHazeFXRandomShift_00951858 = 00dea6c4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682c68` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6832ec` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d97cc` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9c4c` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d6c40` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6c4` | — | — | — | DATA | No |
