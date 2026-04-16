# Global `PTR_m_fInfraredVisionHeatObjectCol_0094a9c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a9c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 eb 98 00 00 00 00 00`

**Decoded Value:** `0098eba4`

### C-like Declaration

```c
// Global Variable: PTR_m_fInfraredVisionHeatObjectCol_0094a9c8
// Address:  0x94a9c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 eb 98 00 00 00 00 00
// Decoded value:   0098eba4

pointer PTR_m_fInfraredVisionHeatObjectCol_0094a9c8 = 0098eba4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682e78` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x6834fc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7daf98` | CPostEffects::InfraredVisionStoreAndSetLightsForHeatObjects | CPostEffects | READ | No |
| `0x7f6888` | SetLightsForInfraredVisionHeatObjects | — | READ | No |
| `0x7f68fc` | StoreAndSetLightsForInfraredVisionHeatObjects | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98eba4` | — | — | — | DATA | No |
