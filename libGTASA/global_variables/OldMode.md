# Global `OldMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985964` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:13635

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: OldMode
// Address:  0x985964
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:13635

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword OldMode = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b8b44` | CCamera::ProcessObbeCinemaCameraCar | CCamera | READ | No |
| `0x5b8c88` | CCamera::ProcessObbeCinemaCameraCar | CCamera | READ | No |
| `0x5b8b9c` | CCamera::ProcessObbeCinemaCameraCar | CCamera | READ | No |
| `0x5b8be4` | CCamera::ProcessObbeCinemaCameraCar | CCamera | WRITE | No |
| `0x5b8c0c` | CCamera::ProcessObbeCinemaCameraCar | CCamera | READ | No |
| `0x5b8c40` | CCamera::ProcessObbeCinemaCameraCar | CCamera | WRITE | No |
| `0x5b8c7c` | CCamera::ProcessObbeCinemaCameraCar | CCamera | WRITE | No |
| `0x5b8b78` | CCamera::ProcessObbeCinemaCameraCar | CCamera | WRITE | No |
