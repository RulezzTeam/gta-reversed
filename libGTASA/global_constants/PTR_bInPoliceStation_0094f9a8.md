# Global `PTR_bInPoliceStation_0094f9a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f9a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dd 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90add`

### C-like Declaration

```c
// Global Variable: PTR_bInPoliceStation_0094f9a8
// Address:  0x94f9a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dd 0a d9 00 00 00 00 00
// Decoded value:   00d90add

pointer PTR_bInPoliceStation_0094f9a8 = 00d90add;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cb594` | CPopulation::Initialise | CPopulation | READ | No |
| `0x6ca7b0` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x6cd210` | CPopulation::GeneratePedsAtAttractors | CPopulation | READ | No |
| `0x4cd4b4` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | READ | No |
| `0x4cc5b8` | CEntryExit::GenerateAmbientPeds | CEntryExit | READ | No |
| `0x4cc69c` | CEntryExit::GenerateAmbientPeds | CEntryExit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90add` | — | — | — | DATA | No |
