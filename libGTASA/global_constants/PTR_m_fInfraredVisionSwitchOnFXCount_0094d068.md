# Global `PTR_m_fInfraredVisionSwitchOnFXCount_0094d068`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d068` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6b0`

### C-like Declaration

```c
// Global Variable: PTR_m_fInfraredVisionSwitchOnFXCount_0094d068
// Address:  0x94d068
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 a6 de 00 00 00 00 00
// Decoded value:   00dea6b0

pointer PTR_m_fInfraredVisionSwitchOnFXCount_0094d068 = 00dea6b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682e38` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6834bc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da8bc` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x339628` | _GLOBAL__sub_I_PostEffects.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6b0` | — | — | — | DATA | No |
