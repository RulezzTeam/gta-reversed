# Global `nWakeSkipCounters`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda27a0` |
| **Type** | `int16[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** boat.cpp:1649

**Plate Comment:** nWakeSkipCounters

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: nWakeSkipCounters
// Address:  0xda27a0
// Type:     int16[4]
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  boat.cpp:1649


int16[4] nWakeSkipCounters;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x78f094` | CBoat::CheckForSkippingCalculations | CBoat | READ | No |
| `0x78f0cc` | CBoat::CheckForSkippingCalculations | CBoat | WRITE | No |
| `0x78ef4c` | CBoat::IsVertexAffectedByWake | CBoat | DATA | No |
| `0x78ef58` | CBoat::IsVertexAffectedByWake | CBoat | DATA | No |
