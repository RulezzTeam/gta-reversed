# Global `m_QuadsAndTrianglesList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbc65c` |
| **Type** | `UInt16[700]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1400 bytes |

## Comments

**EOL Comment:** WaterLevel.h:225

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_QuadsAndTrianglesList
// Address:  0xdbc65c
// Type:     UInt16[700]
// Size:     1400 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:225


UInt16[700] m_QuadsAndTrianglesList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fc50` | — | — | DATA | No |
| `0x7bb23c` | CWaterLevel::TestLineAgainstWater | CWaterLevel | DATA | No |
| `0x7ba9f0` | CWaterLevel::GetWaterLevelNoWaves | CWaterLevel | DATA | No |
| `0x7b9234` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b9244` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b9248` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b9364` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b9374` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b9378` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b93a4` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b93ac` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b9274` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b927c` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b96a8` | CWaterLevel::AddToQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b96b4` | CWaterLevel::AddToQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b96b8` | CWaterLevel::AddToQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b96f4` | CWaterLevel::AddToQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b96fc` | CWaterLevel::AddToQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b9778` | CWaterLevel::MarkQuadsAndPolysToBeRendered | CWaterLevel | DATA | No |
