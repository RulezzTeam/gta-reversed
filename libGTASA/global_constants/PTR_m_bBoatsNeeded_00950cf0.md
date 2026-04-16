# Global `PTR_m_bBoatsNeeded_00950cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950cf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c 2d a7 00 00 00 00 00`

**Decoded Value:** `00a72d6c`

### C-like Declaration

```c
// Global Variable: PTR_m_bBoatsNeeded_00950cf0
// Address:  0x950cf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c 2d a7 00 00 00 00 00
// Decoded value:   00a72d6c

pointer PTR_m_bBoatsNeeded_00950cf0 = 00a72d6c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49b540` | CStreaming::StreamOneNewCar | CStreaming | READ | No |
| `0x4925b0` | CStreaming::Update | CStreaming | READ | No |
| `0x4918f4` | CStreaming::ReInit | CStreaming | READ | No |
| `0x495bb0` | CStreaming::RemoveLoadedVehicle | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72d6c` | — | — | — | DATA | No |
