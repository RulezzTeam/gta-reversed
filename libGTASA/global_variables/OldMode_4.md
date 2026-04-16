# Global `OldMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985970` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:13815

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: OldMode
// Address:  0x985970
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:13815

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword OldMode = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b82f4` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | READ | No |
| `0x5b844c` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | READ | No |
| `0x5b834c` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | READ | No |
| `0x5b8394` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | WRITE | No |
| `0x5b83a4` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | READ | No |
| `0x5b83d8` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | WRITE | No |
| `0x5b83f8` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | WRITE | No |
| `0x5b8328` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | WRITE | No |
