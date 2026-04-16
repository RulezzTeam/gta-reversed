# Global `CollectedPickUpIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa974bc` |
| **Type** | `UInt16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** pickups.h:191

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CollectedPickUpIndex
// Address:  0xa974bc
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pickups.h:191


word CollectedPickUpIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b838` | — | — | DATA | No |
| `0x67f390` | CPickups::Save | CPickups | READ | No |
| `0x67f484` | CPickups::Load | CPickups | PARAM | No |
| `0x4e645c` | CPickups::AddToCollectedPickupsArray | CPickups | READ | No |
| `0x4e6480` | CPickups::AddToCollectedPickupsArray | CPickups | WRITE | No |
| `0x4e417c` | CPickups::Init | CPickups | WRITE | No |
| `0x4e426c` | CPickups::ReInit | CPickups | WRITE | No |
| `0x4e45e0` | CPickups::Update | CPickups | READ | No |
| `0x4e45fc` | CPickups::Update | CPickups | WRITE | No |
