# Global `OldMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98596c` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:13754

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0e 00 00 00`

**Decoded Value:** `0xe`

### C-like Declaration

```c
// Global Variable: OldMode
// Address:  0x98596c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:13754

// Raw bytes (hex): 0e 00 00 00
// Decoded value:   0xe

sdword OldMode = 0xe;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b8540` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | READ | No |
| `0x5b86ac` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | READ | No |
| `0x5b8598` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | READ | No |
| `0x5b85e8` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | WRITE | No |
| `0x5b85f8` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | READ | No |
| `0x5b8638` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | WRITE | No |
| `0x5b8658` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | WRITE | No |
| `0x5b8574` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | WRITE | No |
