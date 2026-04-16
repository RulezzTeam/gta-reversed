# Global `PedsKilledOfThisType`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd5e10` |
| **Type** | `UInt32[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** Stats.h:724

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PedsKilledOfThisType
// Address:  0xcd5e10
// Type:     UInt32[32]
// Size:     128 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:724


UInt32[32] PedsKilledOfThisType;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c7e8` | — | — | DATA | No |
| `0x5fa758` | CStats::Init | CStats | PARAM | No |
| `0x4c9374` | CDarkel::RegisterKillByPlayer | CDarkel | DATA | No |
| `0x4c937c` | CDarkel::RegisterKillByPlayer | CDarkel | DATA | No |
| `0x6808c0` | CStats::Load | CStats | PARAM | No |
| `0x6807b4` | CStats::Save | CStats | PARAM | No |
