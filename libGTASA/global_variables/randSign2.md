# Global `randSign2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985cc0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:18612

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: randSign2
// Address:  0x985cc0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:18612

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float randSign2 = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ae9b0` | CCam::Process_DW_PlaneCam2 | CCam | WRITE | No |
| `0x5aea58` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
