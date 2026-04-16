# Global `PTR_m_InfraredVisionMainCol_00951778`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951778` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b9 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6b9`

### C-like Declaration

```c
// Global Variable: PTR_m_InfraredVisionMainCol_00951778
// Address:  0x951778
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b9 a6 de 00 00 00 00 00
// Decoded value:   00dea6b9

pointer PTR_m_InfraredVisionMainCol_00951778 = 00dea6b9;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682eb0` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x683534` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x339650` | _GLOBAL__sub_I_PostEffects.cpp | — | READ | No |
| `0x7d79bc` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6b9` | — | — | — | DATA | No |
