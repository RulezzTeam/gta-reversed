# Global `PTR_m_NumPoints_0094b098`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b098` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 c3 d9 00 00 00 00 00`

**Decoded Value:** `00d9c330`

### C-like Declaration

```c
// Global Variable: PTR_m_NumPoints_0094b098
// Address:  0x94b098
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 c3 d9 00 00 00 00 00
// Decoded value:   00d9c330

pointer PTR_m_NumPoints_0094b098 = 00d9c330;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d6b14` | CCover::DoesCoverPointStillProvideCover | CCover | READ | No |
| `0x6d64bc` | CCover::FindAndReserveCoverPoint | CCover | READ | No |
| `0x6d6758` | CCover::RemoveCoverPointIfEntityLost | CCover | READ | No |
| `0x6d5c54` | CCover::AddCoverPoint | CCover | READ | No |
| `0x6d5e9c` | CCover::RemoveCoverPointsForThisEntity | CCover | READ | No |
| `0x6d55d8` | CCover::Init | CCover | READ | No |
| `0x6d5658` | CCover::Update | CCover | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9c330` | — | — | — | DATA | No |
