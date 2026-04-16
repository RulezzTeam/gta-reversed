# Global `PTR_m_DarknessFilterAlpha_009518b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9518b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6dc`

### C-like Declaration

```c
// Global Variable: PTR_m_DarknessFilterAlpha_009518b8
// Address:  0x9518b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc a6 de 00 00 00 00 00
// Decoded value:   00dea6dc

pointer PTR_m_DarknessFilterAlpha_009518b8 = 00dea6dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682ce8` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68336c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da71c` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x3396f8` | _GLOBAL__sub_I_PostEffects.cpp | — | READ | No |
| `0x7d72bc` | CPostEffects::ScriptDarknessFilterSwitch | CPostEffects | READ | No |
| `0x7d773c` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6dc` | — | — | — | DATA | No |
