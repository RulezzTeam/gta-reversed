# Global `PTR_m_RadiosityPixelsY_0094ae78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ae78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6f4`

### C-like Declaration

```c
// Global Variable: PTR_m_RadiosityPixelsY_0094ae78
// Address:  0x94ae78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 a6 de 00 00 00 00 00
// Decoded value:   00dea6f4

pointer PTR_m_RadiosityPixelsY_0094ae78 = 00dea6f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682f18` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68359c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x33971c` | _GLOBAL__sub_I_PostEffects.cpp | — | READ | No |
| `0x7d8574` | CPostEffects::Radiosity | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6f4` | — | — | — | DATA | No |
