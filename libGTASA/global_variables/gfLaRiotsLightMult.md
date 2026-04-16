# Global `gfLaRiotsLightMult`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985d9c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Globals.cpp:14

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: gfLaRiotsLightMult
// Address:  0x985d9c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Globals.cpp:14

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float gfLaRiotsLightMult = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eb60` | — | — | DATA | No |
| `0x7da3e8` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x6ca180` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x6ca1ac` | CPopCycle::UpdatePercentages | CPopCycle | WRITE | No |
| `0x6ca1dc` | CPopCycle::UpdatePercentages | CPopCycle | WRITE | No |
| `0x6ca1d0` | CPopCycle::UpdatePercentages | CPopCycle | WRITE | No |
| `0x7d748c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x604290` | CTimeCycle::GetAmbientBlue | CTimeCycle | READ | No |
| `0x604270` | CTimeCycle::GetAmbientGreen | CTimeCycle | READ | No |
| `0x604250` | CTimeCycle::GetAmbientRed | CTimeCycle | READ | No |
| `0x604300` | CTimeCycle::GetAmbientGreen_BeforeBrightness | CTimeCycle | READ | No |
| `0x6042e0` | CTimeCycle::GetAmbientRed_BeforeBrightness | CTimeCycle | READ | No |
| `0x604320` | CTimeCycle::GetAmbientBlue_BeforeBrightness | CTimeCycle | READ | No |
