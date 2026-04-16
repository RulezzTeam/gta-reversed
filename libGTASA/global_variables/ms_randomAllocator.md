# Global `ms_randomAllocator`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8c140` |
| **Type** | `CPedGroupDefaultTaskAllocatorRandom` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** PedGroup.h:256

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_randomAllocator
// Address:  0xd8c140
// Type:     CPedGroupDefaultTaskAllocatorRandom
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedGroup.h:256


CPedGroupDefaultTaskAllocatorRandom ms_randomAllocator;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950c88` | — | — | DATA | No |
| `0x6b3f9c` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | DATA | No |
| `0x6b3fac` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | READ | No |
| `0x6b3fa4` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | PARAM | No |
| `0x337024` | _GLOBAL__sub_I_PedGroup.cpp | — | WRITE | No |
| `0x932818` | — | — | DATA | No |
