# Global `PTR_gIdleCam_0094e3d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e3d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 b6 cb 00 00 00 00 00`

**Decoded Value:** `00cbb698`

### C-like Declaration

```c
// Global Variable: PTR_gIdleCam_0094e3d8
// Address:  0x94e3d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 b6 cb 00 00 00 00 00
// Decoded value:   00cbb698

pointer PTR_gIdleCam_0094e3d8 = 00cbb698;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a3da0` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a3e3c` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5b06bc` | CCam::Init | CCam | READ | No |
| `0x59fc6c` | CIdleCam::IdleCamGeneralProcess | CIdleCam | READ | No |
| `0x59ef20` | CCam::Process | CCam | READ | No |
| `0x334a3c` | _GLOBAL__sub_I_Camera.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbb698` | — | — | — | DATA | No |
