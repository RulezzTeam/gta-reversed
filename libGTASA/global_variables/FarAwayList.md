# Global `FarAwayList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98eb6c` |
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
// Global Variable: FarAwayList
// Address:  0x98eb6c
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  occlusion.h:118

// Raw bytes (hex): ff ff
// Decoded value:   -0x1

sword FarAwayList = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ca20` | — | — | DATA | No |
| `0x7d3204` | COcclusion::AddOne | COcclusion | READ | No |
| `0x7d3208` | COcclusion::AddOne | COcclusion | WRITE | No |
| `0x7d3370` | COcclusion::ProcessBeforeRendering | COcclusion | READ | No |
| `0x7d363c` | COcclusion::ProcessBeforeRendering | COcclusion | READ | No |
| `0x7d3648` | COcclusion::ProcessBeforeRendering | COcclusion | WRITE | No |
| `0x7d34b8` | COcclusion::ProcessBeforeRendering | COcclusion | WRITE | No |
| `0x7d302c` | COcclusion::Init | COcclusion | WRITE | No |
