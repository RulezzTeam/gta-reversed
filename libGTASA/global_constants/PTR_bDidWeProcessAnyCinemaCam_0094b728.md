# Global `PTR_bDidWeProcessAnyCinemaCam_0094b728`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b728` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c5 a8 cb 00 00 00 00 00`

**Decoded Value:** `00cba8c5`

### C-like Declaration

```c
// Global Variable: PTR_bDidWeProcessAnyCinemaCam_0094b728
// Address:  0x94b728
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c5 a8 cb 00 00 00 00 00
// Decoded value:   00cba8c5

pointer PTR_bDidWeProcessAnyCinemaCam_0094b728 = 00cba8c5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b893c` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | READ | No |
| `0x5b8b2c` | CCamera::ProcessObbeCinemaCameraCar | CCamera | READ | No |
| `0x5b8d00` | CCamera::DontProcessObbeCinemaCamera | CCamera | READ | No |
| `0x5b8294` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | READ | No |
| `0x5b84e0` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | READ | No |
| `0x5b873c` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | READ | No |
| `0x5b51e8` | CCamera::CamControl | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcba8c5` | — | — | — | DATA | No |
