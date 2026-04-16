# Global `SequenceOfPlaneCams`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985938` |
| **Type** | `int32[7]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 28 bytes |

## Comments

**EOL Comment:** Camera.cpp:13602

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `1a 00 00 00 1b 00 00 00 14 00 00 00 16 00 00 00 1c 00 00 00 17 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: SequenceOfPlaneCams
// Address:  0x985938
// Type:     int32[7]
// Size:     28 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:13602

// Raw bytes (hex): 1a 00 00 00 1b 00 00 00 14 00 00 00 16 00 00 00 1c 00 00 00 17 00 00 00 00 00 00 00

int32[7] SequenceOfPlaneCams = 0x1a0000001b000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a0b8` | — | — | DATA | No |
| `0x5b838c` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | DATA | No |
| `0x5b83d4` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | DATA | No |
