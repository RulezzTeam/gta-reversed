# Global `PTR_m_fSpeedFXManualSpeedCurrentFrame_0094ee30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ee30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6e8`

### C-like Declaration

```c
// Global Variable: PTR_m_fSpeedFXManualSpeedCurrentFrame_0094ee30
// Address:  0x94ee30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 a6 de 00 00 00 00 00
// Decoded value:   00dea6e8

pointer PTR_m_fSpeedFXManualSpeedCurrentFrame_0094ee30 = 00dea6e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682db0` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x683434` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7810` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d785c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7938` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6e8` | — | — | — | DATA | No |
