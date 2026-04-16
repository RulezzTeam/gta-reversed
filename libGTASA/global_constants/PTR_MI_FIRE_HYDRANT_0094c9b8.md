# Global `PTR_MI_FIRE_HYDRANT_0094c9b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c9b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 62 98 00 00 00 00 00`

**Decoded Value:** `00986210`

### C-like Declaration

```c
// Global Variable: PTR_MI_FIRE_HYDRANT_0094c9b8
// Address:  0x94c9b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 62 98 00 00 00 00 00
// Decoded value:   00986210

pointer PTR_MI_FIRE_HYDRANT_0094c9b8 = 00986210;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x60b6a4` | CWorld::TriggerExplosionSectorList | CWorld | READ | No |
| `0x652970` | MatchAllModelStrings | — | READ | No |
| `0x610198` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5e8020` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
| `0x63f338` | CObject::CanBeUsedToTakeCoverBehind | CObject | READ | No |
| `0x65e888` | InitModelIndices | — | READ | No |
| `0x5e6f5c` | CPhysical::ApplyCollision | CPhysical | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986210` | — | — | — | DATA | No |
