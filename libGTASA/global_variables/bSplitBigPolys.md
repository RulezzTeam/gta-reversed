# Global `bSplitBigPolys`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98df8c` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** WaterLevel.cpp:185

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: bSplitBigPolys
// Address:  0x98df8c
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  WaterLevel.cpp:185

// Raw bytes (hex): 01
// Decoded value:   True

bool bSplitBigPolys = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94db20` | — | — | DATA | No |
| `0x7bee84` | CWaterLevel::RenderFlatWaterRectangle | CWaterLevel | READ | No |
| `0x7befd8` | CWaterLevel::RenderFlatWaterRectangle | CWaterLevel | READ | No |
| `0x7bf09c` | CWaterLevel::RenderFlatWaterRectangle | CWaterLevel | READ | No |
| `0x7bde08` | CWaterLevel::RenderFlatWaterTriangle | CWaterLevel | READ | No |
| `0x7bc7b0` | CWaterLevel::RenderWaterTriangle | CWaterLevel | READ | No |
