# Global `PTR_gfLaRiotsLightMult_0094eb60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eb60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 5d 98 00 00 00 00 00`

**Decoded Value:** `00985d9c`

### C-like Declaration

```c
// Global Variable: PTR_gfLaRiotsLightMult_0094eb60
// Address:  0x94eb60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 5d 98 00 00 00 00 00
// Decoded value:   00985d9c

pointer PTR_gfLaRiotsLightMult_0094eb60 = 00985d9c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7da3d8` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x6ca17c` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x7d747c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x604288` | CTimeCycle::GetAmbientBlue | CTimeCycle | READ | No |
| `0x604268` | CTimeCycle::GetAmbientGreen | CTimeCycle | READ | No |
| `0x604248` | CTimeCycle::GetAmbientRed | CTimeCycle | READ | No |
| `0x6042f8` | CTimeCycle::GetAmbientGreen_BeforeBrightness | CTimeCycle | READ | No |
| `0x6042d8` | CTimeCycle::GetAmbientRed_BeforeBrightness | CTimeCycle | READ | No |
| `0x604318` | CTimeCycle::GetAmbientBlue_BeforeBrightness | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x985d9c` | — | — | — | DATA | No |
