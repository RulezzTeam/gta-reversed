# Global `PTR_PEDCAM_SET_0094a1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a1e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 55 98 00 00 00 00 00`

**Decoded Value:** `009855dc`

### C-like Declaration

```c
// Global Variable: PTR_PEDCAM_SET_0094a1e0
// Address:  0x94a1e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 55 98 00 00 00 00 00
// Decoded value:   009855dc

pointer PTR_PEDCAM_SET_0094a1e0 = 009855dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a234c` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a8e2c` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x5a8fb8` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9855dc` | — | — | — | DATA | No |
