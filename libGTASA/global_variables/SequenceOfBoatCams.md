# Global `SequenceOfBoatCams`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985954` |
| **Type** | `int32[4]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** Camera.cpp:13605

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `14 00 00 00 03 00 00 00 12 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: SequenceOfBoatCams
// Address:  0x985954
// Type:     int32[4]
// Size:     16 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:13605

// Raw bytes (hex): 14 00 00 00 03 00 00 00 12 00 00 00 00 00 00 00

int32[4] SequenceOfBoatCams = 0x1400000003000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951dd0` | — | — | DATA | No |
| `0x5b8830` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | DATA | No |
| `0x5b887c` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | DATA | No |
