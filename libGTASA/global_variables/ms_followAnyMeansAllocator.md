# Global `ms_followAnyMeansAllocator`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8c120` |
| **Type** | `CPedGroupDefaultTaskAllocatorFollowAnyMeans` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** PedGroup.h:252

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_followAnyMeansAllocator
// Address:  0xd8c120
// Type:     CPedGroupDefaultTaskAllocatorFollowAnyMeans
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedGroup.h:252


CPedGroupDefaultTaskAllocatorFollowAnyMeans ms_followAnyMeansAllocator;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e5f8` | — | — | DATA | No |
| `0x6b3188` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | DATA | No |
| `0x6b3198` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | READ | No |
| `0x6b3190` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | PARAM | No |
| `0x336fc0` | _GLOBAL__sub_I_PedGroup.cpp | — | WRITE | No |
| `0x9327f0` | — | — | DATA | No |
