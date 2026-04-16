# Global `bDidWeProcessAnyCinemaCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcba8c5` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Camera.cpp:173

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDidWeProcessAnyCinemaCam
// Address:  0xcba8c5
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:173


bool bDidWeProcessAnyCinemaCam;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b728` | — | — | DATA | No |
| `0x5b8944` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | READ | No |
| `0x5b8aa4` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | WRITE | No |
| `0x5b8b00` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | READ | No |
| `0x5b8b34` | CCamera::ProcessObbeCinemaCameraCar | CCamera | READ | No |
| `0x5b8c94` | CCamera::ProcessObbeCinemaCameraCar | CCamera | WRITE | No |
| `0x5b8cf0` | CCamera::ProcessObbeCinemaCameraCar | CCamera | READ | No |
| `0x5b8d04` | CCamera::DontProcessObbeCinemaCamera | CCamera | WRITE | No |
| `0x5b829c` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | READ | No |
| `0x5b8458` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | WRITE | No |
| `0x5b84b4` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | READ | No |
| `0x5b84e8` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | READ | No |
| `0x5b86b8` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | WRITE | No |
| `0x5b8714` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | READ | No |
| `0x5b8744` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | READ | No |
| `0x5b8900` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | WRITE | No |
| `0x5b87dc` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | READ | No |
| `0x5b5200` | CCamera::CamControl | CCamera | WRITE | No |
