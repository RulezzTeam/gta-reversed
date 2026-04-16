# Global `PTR_m_bOnlyCreateRandomGangMembers_0094e968`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e968` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b3 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90ab3`

### C-like Declaration

```c
// Global Variable: PTR_m_bOnlyCreateRandomGangMembers_0094e968
// Address:  0x94e968
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b3 0a d9 00 00 00 00 00
// Decoded value:   00d90ab3

pointer PTR_m_bOnlyCreateRandomGangMembers_0094e968 = 00d90ab3;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67be48` | CPools::Load | CPools | READ | No |
| `0x6cb5ac` | CPopulation::Initialise | CPopulation | READ | No |
| `0x67ac5c` | CPools::Save | CPools | READ | No |
| `0x4c2704` | CCheat::GangLandCheat | CCheat | READ | No |
| `0x6ca838` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x6cab10` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x4efd88` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x5087e8` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90ab3` | — | — | — | DATA | No |
