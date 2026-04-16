# Global `ListWalkThroughFA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98eb70` |
| **Type** | `Int16` |
| **Section** | `.data` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** occlusion.h:118

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: ListWalkThroughFA
// Address:  0x98eb70
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  occlusion.h:118

// Raw bytes (hex): ff ff
// Decoded value:   -0x1

sword ListWalkThroughFA = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e3a0` | — | — | DATA | No |
| `0x7d3358` | COcclusion::ProcessBeforeRendering | COcclusion | READ | No |
| `0x7d3380` | COcclusion::ProcessBeforeRendering | COcclusion | WRITE | No |
| `0x7d34c8` | COcclusion::ProcessBeforeRendering | COcclusion | WRITE | No |
| `0x7d34ac` | COcclusion::ProcessBeforeRendering | COcclusion | WRITE | No |
| `0x7d3034` | COcclusion::Init | COcclusion | WRITE | No |
