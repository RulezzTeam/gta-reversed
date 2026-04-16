# Global `PTR_CAR_FOV_START_SPEED_0094a140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a140` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 55 98 00 00 00 00 00`

**Decoded Value:** `009855d4`

### C-like Declaration

```c
// Global Variable: PTR_CAR_FOV_START_SPEED_0094a140
// Address:  0x94a140
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 55 98 00 00 00 00 00
// Decoded value:   009855d4

pointer PTR_CAR_FOV_START_SPEED_0094a140 = 009855d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a942c` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | READ | No |
| `0x5a0224` | CCam::Process_FollowCar_SA | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9855d4` | — | — | — | DATA | No |
