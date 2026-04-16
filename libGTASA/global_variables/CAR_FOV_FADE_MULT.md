# Global `CAR_FOV_FADE_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9855d8` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:2506

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `48 e1 7a 3f`

**Decoded Value:** `0.9800000`

### C-like Declaration

```c
// Global Variable: CAR_FOV_FADE_MULT
// Address:  0x9855d8
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:2506

// Raw bytes (hex): 48 e1 7a 3f
// Decoded value:   0.9800000

float CAR_FOV_FADE_MULT = 0.9800000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b2e0` | — | — | DATA | No |
| `0x5a9490` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | READ | No |
| `0x5a0288` | CCam::Process_FollowCar_SA | CCam | READ | No |
