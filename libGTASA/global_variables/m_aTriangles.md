# Global `m_aTriangles`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb6980` |
| **Type** | `CWaterTriangle[6]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 48 bytes |

## Comments

**EOL Comment:** WaterLevel.h:220

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aTriangles
// Address:  0xdb6980
// Type:     CWaterTriangle[6]
// Size:     48 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:220


CWaterTriangle[6] m_aTriangles;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a118` | — | — | DATA | No |
| `0x7bc328` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7b92cc` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b9854` | CWaterLevel::MarkQuadsAndPolysToBeRendered | CWaterLevel | DATA | No |
| `0x7b97fc` | CWaterLevel::MarkQuadsAndPolysToBeRendered | CWaterLevel | DATA | No |
| `0x7b90a8` | CWaterLevel::AddWaterLevelTriangle | CWaterLevel | DATA | No |
