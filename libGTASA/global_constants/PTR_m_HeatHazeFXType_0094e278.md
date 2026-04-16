# Global `PTR_m_HeatHazeFXType_0094e278`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e278` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6c0`

### C-like Declaration

```c
// Global Variable: PTR_m_HeatHazeFXType_0094e278
// Address:  0x94e278
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 a6 de 00 00 00 00 00
// Decoded value:   00dea6c0

pointer PTR_m_HeatHazeFXType_0094e278 = 00dea6c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682c38` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6832bc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d6bf0` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6c0` | — | — | — | DATA | No |
