# Global `OldMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985968` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:13687

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: OldMode
// Address:  0x985968
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:13687

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword OldMode = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b8954` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | READ | No |
| `0x5b8a98` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | READ | No |
| `0x5b89ac` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | READ | No |
| `0x5b89f4` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | WRITE | No |
| `0x5b8a1c` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | READ | No |
| `0x5b8a50` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | WRITE | No |
| `0x5b8a8c` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | WRITE | No |
| `0x5b8988` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | WRITE | No |
