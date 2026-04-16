# Global `MI_PARKINGMETER2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9861ec` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:47

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_PARKINGMETER2
// Address:  0x9861ec
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:47

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_PARKINGMETER2 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949eb0` | — | — | DATA | No |
| `0x652a9c` | MatchAllModelStrings | — | PARAM | No |
| `0x6101d8` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5e8078` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
| `0x65e7b4` | InitModelIndices | — | WRITE | No |
| `0x5e6fb8` | CPhysical::ApplyCollision | CPhysical | READ | No |
