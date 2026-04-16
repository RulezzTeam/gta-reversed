# Global `MI_FIRE_HYDRANT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986210` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:65

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_FIRE_HYDRANT
// Address:  0x986210
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:65

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_FIRE_HYDRANT = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c9b8` | — | — | DATA | No |
| `0x60b6a8` | CWorld::TriggerExplosionSectorList | CWorld | READ | No |
| `0x652970` | MatchAllModelStrings | — | PARAM | No |
| `0x61019c` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5e8024` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
| `0x63f33c` | CObject::CanBeUsedToTakeCoverBehind | CObject | READ | No |
| `0x65e88c` | InitModelIndices | — | WRITE | No |
| `0x5e6f64` | CPhysical::ApplyCollision | CPhysical | READ | No |
