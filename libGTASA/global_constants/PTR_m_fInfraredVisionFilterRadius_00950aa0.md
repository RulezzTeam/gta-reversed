# Global `PTR_m_fInfraredVisionFilterRadius_00950aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950aa0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 eb 98 00 00 00 00 00`

**Decoded Value:** `0098eba0`

### C-like Declaration

```c
// Global Variable: PTR_m_fInfraredVisionFilterRadius_00950aa0
// Address:  0x950aa0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 eb 98 00 00 00 00 00
// Decoded value:   0098eba0

pointer PTR_m_fInfraredVisionFilterRadius_00950aa0 = 0098eba0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682e68` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6834ec` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d90a0` | CPostEffects::InfraredVision | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98eba0` | — | — | — | DATA | No |
