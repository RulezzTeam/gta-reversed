# Global `PTR_m_bDarknessFilter_0094ca40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ca40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6d8`

### C-like Declaration

```c
// Global Variable: PTR_m_bDarknessFilter_0094ca40
// Address:  0x94ca40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 a6 de 00 00 00 00 00
// Decoded value:   00dea6d8

pointer PTR_m_bDarknessFilter_0094ca40 = 00dea6d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682cd8` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68335c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da6d0` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7d71f8` | CPostEffects::ScriptResetForEffects | CPostEffects | READ | No |
| `0x7d7284` | CPostEffects::ScriptDarknessFilterSwitch | CPostEffects | READ | No |
| `0x7d7718` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6d8` | — | — | — | DATA | No |
