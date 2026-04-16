# Global `nWakeSkipCounterVertex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda27a8` |
| **Type** | `int16[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** boat.cpp:1650

**Plate Comment:** nWakeSkipCounterVertex

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: nWakeSkipCounterVertex
// Address:  0xda27a8
// Type:     int16[4]
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  boat.cpp:1650


int16[4] nWakeSkipCounterVertex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x78f08c` | CBoat::CheckForSkippingCalculations | CBoat | READ | No |
| `0x78f0dc` | CBoat::CheckForSkippingCalculations | CBoat | WRITE | No |
| `0x78ef50` | CBoat::IsVertexAffectedByWake | CBoat | DATA | No |
| `0x78effc` | CBoat::IsVertexAffectedByWake | CBoat | DATA | No |
| `0x78f02c` | CBoat::IsVertexAffectedByWake | CBoat | DATA | No |
| `0x78f048` | CBoat::IsVertexAffectedByWake | CBoat | DATA | No |
| `0x78f014` | CBoat::IsVertexAffectedByWake | CBoat | DATA | No |
