# Global `m_aVertices`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb7578` |
| **Type** | `CWaterVertex[1021]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 20420 bytes |

## Comments

**EOL Comment:** WaterLevel.h:222

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aVertices
// Address:  0xdb7578
// Type:     CWaterVertex[1021]
// Size:     20420 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:222


CWaterVertex[1021] m_aVertices;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 37 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f320` | — | — | DATA | No |
| `0x7bc344` | CWaterLevel::RenderWater | CWaterLevel | DATA | No |
| `0x7bc354` | CWaterLevel::RenderWater | CWaterLevel | DATA | No |
| `0x7bc364` | CWaterLevel::RenderWater | CWaterLevel | DATA | No |
| `0x7bc400` | CWaterLevel::RenderWater | CWaterLevel | DATA | No |
| `0x7bc404` | CWaterLevel::RenderWater | CWaterLevel | DATA | No |
| `0x7bb198` | CWaterLevel::TestLineAgainstWater | CWaterLevel | DATA | No |
| `0x7bb1b8` | CWaterLevel::TestLineAgainstWater | CWaterLevel | DATA | No |
| `0x7bb274` | CWaterLevel::TestLineAgainstWater | CWaterLevel | DATA | No |
| `0x7bb294` | CWaterLevel::TestLineAgainstWater | CWaterLevel | DATA | No |
| `0x7bb6ac` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | DATA | No |
| `0x7bb80c` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | DATA | No |
| `0x7bb824` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | DATA | No |
| `0x7bb85c` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | DATA | No |
| `0x7bb6d0` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | DATA | No |
| `0x7bab10` | CWaterLevel::TestQuadToGetWaterLevel | CWaterLevel | DATA | No |
| `0x7bab2c` | CWaterLevel::TestQuadToGetWaterLevel | CWaterLevel | DATA | No |
| `0x7bad54` | CWaterLevel::TestTriangleToGetWaterLevel | CWaterLevel | DATA | No |
| `0x7bad7c` | CWaterLevel::TestTriangleToGetWaterLevel | CWaterLevel | DATA | No |
| `0x7badfc` | CWaterLevel::TestTriangleToGetWaterLevel | CWaterLevel | DATA | No |
| `0x7b99c0` | CWaterLevel::AddWaterLevelVertex | CWaterLevel | READ | No |
| `0x7b9a10` | CWaterLevel::AddWaterLevelVertex | CWaterLevel | DATA | No |
| `0x7b91b0` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b91cc` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b92b8` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b9334` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | DATA | No |
| `0x7b8e9c` | CWaterLevel::AddWaterLevelQuad | CWaterLevel | DATA | No |
| `0x7b8ea0` | CWaterLevel::AddWaterLevelQuad | CWaterLevel | DATA | No |
| `0x7b8ed0` | CWaterLevel::AddWaterLevelQuad | CWaterLevel | DATA | No |
| `0x7b8ed4` | CWaterLevel::AddWaterLevelQuad | CWaterLevel | DATA | No |
| `0x7b9030` | CWaterLevel::AddWaterLevelTriangle | CWaterLevel | DATA | No |
| `0x7b9034` | CWaterLevel::AddWaterLevelTriangle | CWaterLevel | DATA | No |
| `0x7b9058` | CWaterLevel::AddWaterLevelTriangle | CWaterLevel | DATA | No |
| `0x7b905c` | CWaterLevel::AddWaterLevelTriangle | CWaterLevel | DATA | No |
| `0x7b9074` | CWaterLevel::AddWaterLevelTriangle | CWaterLevel | DATA | No |
| `0x7b9078` | CWaterLevel::AddWaterLevelTriangle | CWaterLevel | DATA | No |
