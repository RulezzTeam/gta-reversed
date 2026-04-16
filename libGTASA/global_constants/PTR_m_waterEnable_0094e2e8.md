# Global `PTR_m_waterEnable_0094e2e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e2e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fe a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6fe`

### C-like Declaration

```c
// Global Variable: PTR_m_waterEnable_0094e2e8
// Address:  0x94e2e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fe a6 de 00 00 00 00 00
// Decoded value:   00dea6fe

pointer PTR_m_waterEnable_0094e2e8 = 00dea6fe;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682bb8` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68323c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d7b68` | CPostEffects::Render | CPostEffects | READ | No |
| `0x4cd51c` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6fe` | — | — | — | DATA | No |
