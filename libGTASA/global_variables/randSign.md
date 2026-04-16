# Global `randSign`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985cbc` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:18478

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: randSign
// Address:  0x985cbc
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:18478

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float randSign = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ae4c8` | CCam::Process_DW_PlaneCam1 | CCam | WRITE | No |
| `0x5ae58c` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
