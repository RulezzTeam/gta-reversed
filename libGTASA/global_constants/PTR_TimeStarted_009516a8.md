# Global `PTR_TimeStarted_009516a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9516a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 25 a8 00 00 00 00 00`

**Decoded Value:** `00a8254c`

### C-like Declaration

```c
// Global Variable: PTR_TimeStarted_009516a8
// Address:  0x9516a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 25 a8 00 00 00 00 00
// Decoded value:   00a8254c

pointer PTR_TimeStarted_009516a8 = 00a8254c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6812e4` | CGangWars::Load | CGangWars | READ | No |
| `0x680fec` | CGangWars::Save | CGangWars | READ | No |
| `0x4d13b8` | CGangWars::Update | CGangWars | READ | No |
| `0x4d13a0` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1248` | CGangWars::Update | CGangWars | READ | No |
| `0x4d10f0` | CGangWars::Update | CGangWars | READ | No |
| `0x4d0030` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x677080` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | READ | No |
| `0x676e88` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa8254c` | — | — | — | DATA | No |
