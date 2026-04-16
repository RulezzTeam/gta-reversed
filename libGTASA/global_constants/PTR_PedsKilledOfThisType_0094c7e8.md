# Global `PTR_PedsKilledOfThisType_0094c7e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c7e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 5e cd 00 00 00 00 00`

**Decoded Value:** `00cd5e10`

### C-like Declaration

```c
// Global Variable: PTR_PedsKilledOfThisType_0094c7e8
// Address:  0x94c7e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 5e cd 00 00 00 00 00
// Decoded value:   00cd5e10

pointer PTR_PedsKilledOfThisType_0094c7e8 = 00cd5e10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fd5bc` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fd574` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fc598` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fa758` | CStats::Init | CStats | READ | No |
| `0x4c935c` | CDarkel::RegisterKillByPlayer | CDarkel | READ | No |
| `0x6808c0` | CStats::Load | CStats | READ | No |
| `0x6807b4` | CStats::Save | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd5e10` | — | — | — | DATA | No |
