# Global `PTR_ms_directionArrows_0094d088`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d088` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 e4 df 00 00 00 00 00`

**Decoded Value:** `00dfe4b8`

### C-like Declaration

```c
// Global Variable: PTR_ms_directionArrows_0094d088
// Address:  0x94d088
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 e4 df 00 00 00 00 00
// Decoded value:   00dfe4b8

pointer PTR_ms_directionArrows_0094d088 = 00dfe4b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e3a80` | C3dMarkers::DirectionArrowsInit | C3dMarkers | READ | No |
| `0x7e3afc` | C3dMarkers::DirectionArrowSet | C3dMarkers | READ | No |
| `0x7e3aa0` | C3dMarkers::DirectionArrowFindFirstFreeSlot | C3dMarkers | READ | No |
| `0x7e3bc0` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | READ | No |
| `0x7e3f84` | CSpecialFX::Init | CSpecialFX | READ | No |
| `0x7e8708` | CCheckpoint::Render | CCheckpoint | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfe4b8` | — | — | — | DATA | No |
