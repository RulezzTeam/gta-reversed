# Global `PTR_m_bCCTV_0094a7a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a7a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6e0`

### C-like Declaration

```c
// Global Variable: PTR_m_bCCTV_0094a7a0
// Address:  0x94a7a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 a6 de 00 00 00 00 00
// Decoded value:   00dea6e0

pointer PTR_m_bCCTV_0094a7a0 = 00dea6e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682d18` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68339c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da9d8` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7d71fc` | CPostEffects::ScriptResetForEffects | CPostEffects | READ | No |
| `0x7d72cc` | CPostEffects::ScriptCCTVSwitch | CPostEffects | READ | No |
| `0x7d7cf0` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6e0` | — | — | — | DATA | No |
