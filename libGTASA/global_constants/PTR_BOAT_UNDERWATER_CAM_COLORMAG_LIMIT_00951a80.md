# Global `PTR_BOAT_UNDERWATER_CAM_COLORMAG_LIMIT_00951a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951a80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 58 98 00 00 00 00 00`

**Decoded Value:** `00985848`

### C-like Declaration

```c
// Global Variable: PTR_BOAT_UNDERWATER_CAM_COLORMAG_LIMIT_00951a80
// Address:  0x951a80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 58 98 00 00 00 00 00
// Decoded value:   00985848

pointer PTR_BOAT_UNDERWATER_CAM_COLORMAG_LIMIT_00951a80 = 00985848;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5abf70` | CCam::Process_AttachedCam | CCam | READ | No |
| `0x5a8618` | CCam::Process_1stPerson | CCam | READ | No |
| `0x5a7dc0` | CCam::Process_Fixed | CCam | READ | No |
| `0x5a7ab4` | CCam::Process_WheelCam | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x985848` | — | — | — | DATA | No |
