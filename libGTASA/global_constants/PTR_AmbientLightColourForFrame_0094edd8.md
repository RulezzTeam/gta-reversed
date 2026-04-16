# Global `PTR_AmbientLightColourForFrame_0094edd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94edd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 82 e2 00 00 00 00 00`

**Decoded Value:** `00e282dc`

### C-like Declaration

```c
// Global Variable: PTR_AmbientLightColourForFrame_0094edd8
// Address:  0x94edd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 82 e2 00 00 00 00 00
// Decoded value:   00e282dc

pointer PTR_AmbientLightColourForFrame_0094edd8 = 00e282dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63a0f4` | BreakObject_c::SetBreakInfo | BreakObject_c | READ | No |
| `0x7f61ac` | WorldReplaceScorchedLightsWithNormal | — | READ | No |
| `0x7f6340` | SetAmbientAndDirectionalColours | — | READ | No |
| `0x7f63e0` | SetFlashyColours | — | READ | No |
| `0x7f64d0` | SetFlashyColours_Mild | — | READ | No |
| `0x7f6640` | ReSetAmbientAndDirectionalColours | — | READ | No |
| `0x7f6748` | SetAmbientColours | — | READ | No |
| `0x7f5e30` | SetLightsWithTimeOfDayColour | — | READ | No |
| `0x7f5ed4` | SetLightsWithTimeOfDayColour | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe282dc` | — | — | — | DATA | No |
