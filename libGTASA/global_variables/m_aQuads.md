# Global `m_aQuads`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb69b0` |
| **Type** | `CWaterQuad[301]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 3010 bytes |

## Comments

**EOL Comment:** WaterLevel.h:221

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aQuads
// Address:  0xdb69b0
// Type:     CWaterQuad[301]
// Size:     3010 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:221


CWaterQuad[301] m_aQuads;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950c50` | — | — | DATA | No |
| `0x7bc3dc` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bb190` | CWaterLevel::TestLineAgainstWater | CWaterLevel | DATA | No |
| `0x7bb26c` | CWaterLevel::TestLineAgainstWater | CWaterLevel | DATA | No |
| `0x7bb6a4` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | READ | No |
| `0x7b91c4` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b9854` | CWaterLevel::MarkQuadsAndPolysToBeRendered | CWaterLevel | DATA | No |
| `0x7b97e0` | CWaterLevel::MarkQuadsAndPolysToBeRendered | CWaterLevel | DATA | No |
| `0x7b8f1c` | CWaterLevel::AddWaterLevelQuad | CWaterLevel | DATA | No |
