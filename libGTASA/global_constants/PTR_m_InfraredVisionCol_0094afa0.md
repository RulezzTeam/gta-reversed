# Global `PTR_m_InfraredVisionCol_0094afa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94afa0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b5 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6b5`

### C-like Declaration

```c
// Global Variable: PTR_m_InfraredVisionCol_0094afa0
// Address:  0x94afa0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b5 a6 de 00 00 00 00 00
// Decoded value:   00dea6b5

pointer PTR_m_InfraredVisionCol_0094afa0 = 00dea6b5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682e88` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68350c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x33963c` | _GLOBAL__sub_I_PostEffects.cpp | — | READ | No |
| `0x7d79b8` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6b5` | — | — | — | DATA | No |
