# Global `SequenceOfTrainCams`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9858fc` |
| **Type** | `Int32[7]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 28 bytes |

## Comments

**EOL Comment:** Camera.cpp:13595

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `14 00 00 00 16 00 00 00 02 00 00 00 15 00 00 00 03 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: SequenceOfTrainCams
// Address:  0x9858fc
// Type:     Int32[7]
// Size:     28 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:13595

// Raw bytes (hex): 14 00 00 00 16 00 00 00 02 00 00 00 15 00 00 00 03 00 00 00 00 00 00 00 00 00 00 00

Int32[7] SequenceOfTrainCams = 0x1400000016000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cea8` | — | — | DATA | No |
| `0x5b89ec` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | DATA | No |
| `0x5b8a4c` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | DATA | No |
