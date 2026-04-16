# Global `PTR_CAR_FOV_FADE_MULT_0094b2e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b2e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 55 98 00 00 00 00 00`

**Decoded Value:** `009855d8`

### C-like Declaration

```c
// Global Variable: PTR_CAR_FOV_FADE_MULT_0094b2e0
// Address:  0x94b2e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 55 98 00 00 00 00 00
// Decoded value:   009855d8

pointer PTR_CAR_FOV_FADE_MULT_0094b2e0 = 009855d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a9480` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | READ | No |
| `0x5a0278` | CCam::Process_FollowCar_SA | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9855d8` | — | — | — | DATA | No |
