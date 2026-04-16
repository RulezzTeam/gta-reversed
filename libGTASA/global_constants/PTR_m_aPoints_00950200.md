# Global `PTR_m_aPoints_00950200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950200` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 b3 d9 00 00 00 00 00`

**Decoded Value:** `00d9b390`

### C-like Declaration

```c
// Global Variable: PTR_m_aPoints_00950200
// Address:  0x950200
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 b3 d9 00 00 00 00 00
// Decoded value:   00d9b390

pointer PTR_m_aPoints_00950200 = 00d9b390;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d64b4` | CCover::FindAndReserveCoverPoint | CCover | READ | No |
| `0x6d5c6c` | CCover::AddCoverPoint | CCover | READ | No |
| `0x6d5e98` | CCover::RemoveCoverPointsForThisEntity | CCover | READ | No |
| `0x6d55f0` | CCover::Init | CCover | READ | No |
| `0x6d5654` | CCover::Update | CCover | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9b390` | — | — | — | DATA | No |
