# Global `PTR_TimeTillNextAttack_00949ed8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949ed8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 25 a8 00 00 00 00 00`

**Decoded Value:** `00a82570`

### C-like Declaration

```c
// Global Variable: PTR_TimeTillNextAttack_00949ed8
// Address:  0x949ed8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 25 a8 00 00 00 00 00
// Decoded value:   00a82570

pointer PTR_TimeTillNextAttack_00949ed8 = 00a82570;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3c10` | CGangWars::SetGangWarsActive | CGangWars | READ | No |
| `0x4d3ca0` | CGangWars::SwitchGangWarsActive | CGangWars | READ | No |
| `0x4d1e40` | CGangWars::EndGangWar | CGangWars | READ | No |
| `0x681350` | CGangWars::Load | CGangWars | READ | No |
| `0x4d0ae8` | CGangWars::DoStuffWhenPlayerVictorious | CGangWars | READ | No |
| `0x6810d4` | CGangWars::Save | CGangWars | READ | No |
| `0x4d165c` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1b40` | CGangWars::Update | CGangWars | READ | No |
| `0x4d16fc` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1c7c` | CGangWars::Update | CGangWars | READ | No |
| `0x4d175c` | CGangWars::Update | CGangWars | READ | No |
| `0x4d193c` | CGangWars::Update | CGangWars | READ | No |
| `0x4d0708` | CGangWars::StartDefensiveGangWar | CGangWars | READ | No |
| `0x677140` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | READ | No |
| `0x676fa8` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82570` | — | — | — | DATA | No |
