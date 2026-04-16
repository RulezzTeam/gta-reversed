# Global `m_bIsHospital`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90ab1` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Population.h:107

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bIsHospital
// Address:  0xd90ab1
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:107


bool m_bIsHospital;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eca8` | — | — | DATA | No |
| `0x6cbe34` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | WRITE | No |
| `0x6cc188` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6cb58c` | CPopulation::Initialise | CPopulation | WRITE | No |
| `0x4ce540` | CGameLogic::Update | CGameLogic | WRITE | No |
