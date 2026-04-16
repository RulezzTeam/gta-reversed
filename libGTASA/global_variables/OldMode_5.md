# Global `OldMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985974` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:13875

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0e 00 00 00`

**Decoded Value:** `0xe`

### C-like Declaration

```c
// Global Variable: OldMode
// Address:  0x985974
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:13875

// Raw bytes (hex): 0e 00 00 00
// Decoded value:   0xe

sdword OldMode = 0xe;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b8754` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | READ | No |
| `0x5b88f4` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | READ | No |
| `0x5b87f0` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | READ | No |
| `0x5b8838` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | WRITE | No |
| `0x5b8848` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | READ | No |
| `0x5b8880` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | WRITE | No |
| `0x5b88a0` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | WRITE | No |
| `0x5b8788` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | WRITE | No |
