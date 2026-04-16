# Global `ms_standStillAllocator`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8c130` |
| **Type** | `CPedGroupDefaultTaskAllocatorStandStill` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** PedGroup.h:254

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_standStillAllocator
// Address:  0xd8c130
// Type:     CPedGroupDefaultTaskAllocatorStandStill
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedGroup.h:254


CPedGroupDefaultTaskAllocatorStandStill ms_standStillAllocator;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e2c0` | — | — | DATA | No |
| `0x6b3894` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | DATA | No |
| `0x6b38a4` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | READ | No |
| `0x6b389c` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | PARAM | No |
| `0x336ff4` | _GLOBAL__sub_I_PedGroup.cpp | — | WRITE | No |
| `0x6acaac` | CPedGroupIntelligence::CPedGroupIntelligence | CPedGroupIntelligence | DATA | No |
| `0x932800` | — | — | DATA | No |
