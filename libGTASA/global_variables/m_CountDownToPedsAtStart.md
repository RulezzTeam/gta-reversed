# Global `m_CountDownToPedsAtStart`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90ab0` |
| **Type** | `UInt8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Population.h:105

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_CountDownToPedsAtStart
// Address:  0xd90ab0
// Type:     UInt8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:105


uchar m_CountDownToPedsAtStart;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fe20` | — | — | DATA | No |
| `0x6cb4b8` | CPopulation::Initialise | CPopulation | WRITE | No |
| `0x6cb63c` | CPopulation::Update | CPopulation | READ | No |
| `0x6cb64c` | CPopulation::Update | CPopulation | WRITE | No |
| `0x4ce268` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4ce530` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4cdfc8` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4cd0f0` | CGameLogic::ResetStuffUponResurrection | CGameLogic | WRITE | No |
