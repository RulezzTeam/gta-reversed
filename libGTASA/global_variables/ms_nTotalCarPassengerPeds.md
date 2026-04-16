# Global `ms_nTotalCarPassengerPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90a9c` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Population.h:99

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nTotalCarPassengerPeds
// Address:  0xd90a9c
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:99


sdword ms_nTotalCarPassengerPeds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94afc0` | — | — | DATA | No |
| `0x6cbdd4` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | READ | No |
| `0x6cb550` | CPopulation::Initialise | CPopulation | WRITE | No |
