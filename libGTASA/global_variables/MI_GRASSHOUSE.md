# Global `MI_GRASSHOUSE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862d0` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:179

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_GRASSHOUSE
// Address:  0x9862d0
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:179

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_GRASSHOUSE = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f2b0` | — | — | DATA | No |
| `0x7fbb58` | CVisibilityPlugins::InsertEntityIntoSortedList | CVisibilityPlugins | READ | No |
| `0x65344c` | MatchAllModelStrings | — | PARAM | No |
| `0x777d44` | CAutomobile::ProcessHarvester | CAutomobile | READ | No |
| `0x56f1ac` | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | READ | No |
| `0x63ec70` | CObject::ObjectFireDamage | CObject | READ | No |
| `0x56e03c` | CAECollisionAudioEntity::ReportCollision | CAECollisionAudioEntity | READ | No |
