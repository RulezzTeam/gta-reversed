# Global `KillsNeeded`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81298` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** darkel.h:39

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: KillsNeeded
// Address:  0xa81298
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  darkel.h:39


sdword KillsNeeded;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f918` | — | — | DATA | No |
| `0x4c98f8` | CDarkel::StartFrenzy | CDarkel | WRITE | No |
| `0x4c92ec` | CDarkel::RegisterKillByPlayer | CDarkel | READ | No |
| `0x4c92f8` | CDarkel::RegisterKillByPlayer | CDarkel | WRITE | No |
| `0x4c9680` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | READ | No |
| `0x4c968c` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | WRITE | No |
| `0x4c8eb4` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x4c86c4` | CDarkel::Update | CDarkel | READ | No |
