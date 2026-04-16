# Global `PTR_m_DarknessFilterAlphaDefault_00951310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951310` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 eb 98 00 00 00 00 00`

**Decoded Value:** `0098ebd4`

### C-like Declaration

```c
// Global Variable: PTR_m_DarknessFilterAlphaDefault_00951310
// Address:  0x951310
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 eb 98 00 00 00 00 00
// Decoded value:   0098ebd4

pointer PTR_m_DarknessFilterAlphaDefault_00951310 = 0098ebd4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682cf8` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68337c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x3396cc` | _GLOBAL__sub_I_PostEffects.cpp | — | READ | No |
| `0x7d72b0` | CPostEffects::ScriptDarknessFilterSwitch | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ebd4` | — | — | — | DATA | No |
