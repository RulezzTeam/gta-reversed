# Global `m_aPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9b390` |
| **Type** | `CCoverPoint[100]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4000 bytes |

## Comments

**EOL Comment:** cover.h:61

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aPoints
// Address:  0xd9b390
// Type:     CCoverPoint[100]
// Size:     4000 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cover.h:61


CCoverPoint[100] m_aPoints;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950200` | — | — | DATA | No |
| `0x6d64e0` | CCover::FindAndReserveCoverPoint | CCover | READ | No |
| `0x6d5c8c` | CCover::AddCoverPoint | CCover | READ | No |
| `0x6d5d80` | CCover::AddCoverPoint | CCover | READ | No |
| `0x6d5d94` | CCover::AddCoverPoint | CCover | WRITE | No |
| `0x6d5ea8` | CCover::RemoveCoverPointsForThisEntity | CCover | READ | No |
| `0x6d5ed4` | CCover::RemoveCoverPointsForThisEntity | CCover | WRITE | No |
| `0x6d55f8` | CCover::Init | CCover | WRITE | No |
| `0x6d5660` | CCover::Update | CCover | READ | No |
| `0x6d5984` | CCover::Update | CCover | READ | No |
| `0x6d59b0` | CCover::Update | CCover | WRITE | No |
