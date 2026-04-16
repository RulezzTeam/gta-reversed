# Global `CAR_FOV_START_SPEED`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9855d4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:2505

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc 3e`

**Decoded Value:** `0.4000000`

### C-like Declaration

```c
// Global Variable: CAR_FOV_START_SPEED
// Address:  0x9855d4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:2505

// Raw bytes (hex): cd cc cc 3e
// Decoded value:   0.4000000

float CAR_FOV_START_SPEED = 0.4000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a140` | — | — | DATA | No |
| `0x5a943c` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | READ | No |
| `0x5a0234` | CCam::Process_FollowCar_SA | CCam | READ | No |
