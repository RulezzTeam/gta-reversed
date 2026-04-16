# Global `PTR_gHandShaker_00951f68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951f68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 a4 cb 00 00 00 00 00`

**Decoded Value:** `00cba4f8`

### C-like Declaration

```c
// Global Variable: PTR_gHandShaker_00951f68
// Address:  0x951f68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 a4 cb 00 00 00 00 00
// Decoded value:   00cba4f8

pointer PTR_gHandShaker_00951f68 = 00cba4f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b2680` | CIdleCam::FinaliseIdleCamera | CIdleCam | READ | No |
| `0x5c08e4` | CCam::Finalise_DW_CineyCams | CCam | READ | No |
| `0x5bfe38` | CCamera::ProcessShake | CCamera | READ | No |
| `0x5bff84` | CCamera::ProcessShake | CCamera | READ | No |
| `0x5ad564` | CCam::Process_DW_BirdyCam | CCam | READ | No |
| `0x334894` | __cxx_global_array_dtor | — | READ | No |
| `0x334960` | _GLOBAL__sub_I_Camera.cpp | — | READ | No |
| `0x5acdfc` | CCam::Process_DW_CamManCam | CCam | READ | No |
| `0x5ac350` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcba4f8` | — | — | — | DATA | No |
