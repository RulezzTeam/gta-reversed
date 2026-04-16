# Global `PTR_m_bRadiosity_00951248`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951248` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6ec`

### C-like Declaration

```c
// Global Variable: PTR_m_bRadiosity_00951248
// Address:  0x951248
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec a6 de 00 00 00 00 00
// Decoded value:   00dea6ec

pointer PTR_m_bRadiosity_00951248 = 00dea6ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682ed8` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68355c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d79d0` | CPostEffects::Render | CPostEffects | READ | No |
| `0x65ee30` | CStreaming::ReadIniFile | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6ec` | — | — | — | DATA | No |
