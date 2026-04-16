# Global `PTR_AIMWEAPON_STICK_SENS_0094f900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f900` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 55 98 00 00 00 00 00`

**Decoded Value:** `00985534`

### C-like Declaration

```c
// Global Variable: PTR_AIMWEAPON_STICK_SENS_0094f900
// Address:  0x94f900
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 55 98 00 00 00 00 00
// Decoded value:   00985534

pointer PTR_AIMWEAPON_STICK_SENS_0094f900 = 00985534;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a308c` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a907c` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x985534` | — | — | — | DATA | No |
