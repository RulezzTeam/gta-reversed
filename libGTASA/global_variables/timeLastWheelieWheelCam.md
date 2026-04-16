# Global `timeLastWheelieWheelCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985860` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:4829

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 bf`

**Decoded Value:** `-1`

### C-like Declaration

```c
// Global Variable: timeLastWheelieWheelCam
// Address:  0x985860
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:4829

// Raw bytes (hex): 00 00 80 bf
// Decoded value:   -1

float timeLastWheelieWheelCam = -1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a81dc` | CCam::Process_1stPerson | CCam | READ | No |
| `0x5a81f4` | CCam::Process_1stPerson | CCam | WRITE | No |
| `0x5a8218` | CCam::Process_1stPerson | CCam | WRITE | No |
| `0x5a82ac` | CCam::Process_1stPerson | CCam | WRITE | No |
