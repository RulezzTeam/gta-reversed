# Global `PTR_m_bGrainEnable_0094c500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c500` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6a0`

### C-like Declaration

```c
// Global Variable: PTR_m_bGrainEnable_0094c500
// Address:  0x94c500
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 a6 de 00 00 00 00 00
// Decoded value:   00dea6a0

pointer PTR_m_bGrainEnable_0094c500 = 00dea6a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682fc8` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68364c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6a0` | — | — | — | DATA | No |
