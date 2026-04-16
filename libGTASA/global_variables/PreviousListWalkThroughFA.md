# Global `PreviousListWalkThroughFA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98eb72` |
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
// Global Variable: PreviousListWalkThroughFA
// Address:  0x98eb72
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  occlusion.h:118

// Raw bytes (hex): ff ff
// Decoded value:   -0x1

sword PreviousListWalkThroughFA = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fc08` | — | — | DATA | No |
| `0x7d337c` | COcclusion::ProcessBeforeRendering | COcclusion | WRITE | No |
| `0x7d3468` | COcclusion::ProcessBeforeRendering | COcclusion | READ | No |
| `0x7d34a4` | COcclusion::ProcessBeforeRendering | COcclusion | WRITE | No |
| `0x7d3038` | COcclusion::Init | COcclusion | WRITE | No |
