# Global `PTR_m_bSpeedFXTestMode_0094f8e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f8e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e6 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6e6`

### C-like Declaration

```c
// Global Variable: PTR_m_bSpeedFXTestMode_0094f8e0
// Address:  0x94f8e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e6 a6 de 00 00 00 00 00
// Decoded value:   00dea6e6

pointer PTR_m_bSpeedFXTestMode_0094f8e0 = 00dea6e6;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682d70` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6833f4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7800` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6e6` | — | — | — | DATA | No |
