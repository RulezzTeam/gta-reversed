# Global `PTR_m_bDisableAllPostEffect_0094d938`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d938` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fa a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6fa`

### C-like Declaration

```c
// Global Variable: PTR_m_bDisableAllPostEffect_0094d938
// Address:  0x94d938
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fa a6 de 00 00 00 00 00
// Decoded value:   00dea6fa

pointer PTR_m_bDisableAllPostEffect_0094d938 = 00dea6fa;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682fa8` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68362c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d72e0` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6fa` | — | — | — | DATA | No |
