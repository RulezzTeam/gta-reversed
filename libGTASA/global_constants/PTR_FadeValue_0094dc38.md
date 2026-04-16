# Global `PTR_FadeValue_0094dc38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dc38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0f 7f dc 00 00 00 00 00`

**Decoded Value:** `00dc7f0f`

### C-like Declaration

```c
// Global Variable: PTR_FadeValue_0094dc38
// Address:  0x94dc38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0f 7f dc 00 00 00 00 00
// Decoded value:   00dc7f0f

pointer PTR_FadeValue_0094dc38 = 00dc7f0f;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65bd80` | CCamera::Init | CCamera | READ | No |
| `0x5bad78` | CCamera::Process | CCamera | READ | No |
| `0x5a35e8` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a3620` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a1aa8` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
| `0x5d9270` | Pump_SwapBuffers | — | READ | No |
| `0x5d7fa0` | DoFade | — | READ | No |
| `0x5bc6b0` | CCamera::ProcessFade | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc7f0f` | — | — | — | DATA | No |
