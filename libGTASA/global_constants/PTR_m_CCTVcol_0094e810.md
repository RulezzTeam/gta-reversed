# Global `PTR_m_CCTVcol_0094e810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e810` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e1 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6e1`

### C-like Declaration

```c
// Global Variable: PTR_m_CCTVcol_0094e810
// Address:  0x94e810
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e1 a6 de 00 00 00 00 00
// Decoded value:   00dea6e1

pointer PTR_m_CCTVcol_0094e810 = 00dea6e1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682d28` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6833ac` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da1cc` | CPostEffects::CCTV | CPostEffects | READ | No |
| `0x339704` | _GLOBAL__sub_I_PostEffects.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6e1` | — | — | — | DATA | No |
