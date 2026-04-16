# Global `PTR_m_bSpeedFXUserFlagCurrentFrame_0094b4b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b4b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e5 eb 98 00 00 00 00 00`

**Decoded Value:** `0098ebe5`

### C-like Declaration

```c
// Global Variable: PTR_m_bSpeedFXUserFlagCurrentFrame_0094b4b0
// Address:  0x94b4b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e5 eb 98 00 00 00 00 00
// Decoded value:   0098ebe5

pointer PTR_m_bSpeedFXUserFlagCurrentFrame_0094b4b0 = 0098ebe5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682da0` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x683424` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d782c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x59f798` | CCam::Process | CCam | READ | No |
| `0x5b5214` | CCamera::CamControl | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ebe5` | — | — | — | DATA | No |
