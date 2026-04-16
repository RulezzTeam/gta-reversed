# Global `PTR_m_bRainEnable_0094d9b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d9b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6fc`

### C-like Declaration

```c
// Global Variable: PTR_m_bRainEnable_0094d9b0
// Address:  0x94d9b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc a6 de 00 00 00 00 00
// Decoded value:   00dea6fc

pointer PTR_m_bRainEnable_0094d9b0 = 00dea6fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6830e0` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x683764` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7a58` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d6e58` | CPostEffects::Update | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6fc` | — | — | — | DATA | No |
