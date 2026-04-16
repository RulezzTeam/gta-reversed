# Global `m_NumPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9c330` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** cover.h:62

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_NumPoints
// Address:  0xd9c330
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cover.h:62


sdword m_NumPoints;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b098` | — | — | DATA | No |
| `0x6d6b18` | CCover::DoesCoverPointStillProvideCover | CCover | READ | No |
| `0x6d6b20` | CCover::DoesCoverPointStillProvideCover | CCover | WRITE | No |
| `0x6d665c` | CCover::FindAndReserveCoverPoint | CCover | READ | No |
| `0x6d666c` | CCover::FindAndReserveCoverPoint | CCover | WRITE | No |
| `0x6d675c` | CCover::RemoveCoverPointIfEntityLost | CCover | READ | No |
| `0x6d6764` | CCover::RemoveCoverPointIfEntityLost | CCover | WRITE | No |
| `0x6d5c5c` | CCover::AddCoverPoint | CCover | READ | No |
| `0x6d5da8` | CCover::AddCoverPoint | CCover | WRITE | No |
| `0x6d5ed0` | CCover::RemoveCoverPointsForThisEntity | CCover | READ | No |
| `0x6d5ee0` | CCover::RemoveCoverPointsForThisEntity | CCover | WRITE | No |
| `0x6d55e0` | CCover::Init | CCover | WRITE | No |
| `0x6d56f4` | CCover::Update | CCover | READ | No |
| `0x6d5700` | CCover::Update | CCover | WRITE | No |
| `0x6d59ac` | CCover::Update | CCover | READ | No |
| `0x6d59bc` | CCover::Update | CCover | WRITE | No |
