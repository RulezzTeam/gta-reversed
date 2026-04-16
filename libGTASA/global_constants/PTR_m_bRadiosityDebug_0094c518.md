# Global `PTR_m_bRadiosityDebug_0094c518`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c518` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6f8`

### C-like Declaration

```c
// Global Variable: PTR_m_bRadiosityDebug_0094c518
// Address:  0x94c518
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 a6 de 00 00 00 00 00
// Decoded value:   00dea6f8

pointer PTR_m_bRadiosityDebug_0094c518 = 00dea6f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682f88` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68360c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d88f8` | CPostEffects::Radiosity | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6f8` | — | — | — | DATA | No |
