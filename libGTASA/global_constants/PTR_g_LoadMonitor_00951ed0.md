# Global `PTR_g_LoadMonitor_00951ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951ed0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 24 cc 00 00 00 00 00`

**Decoded Value:** `00cc24b0`

### C-like Declaration

```c
// Global Variable: PTR_g_LoadMonitor_00951ed0
// Address:  0x951ed0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 24 cc 00 00 00 00 00
// Decoded value:   00cc24b0

pointer PTR_g_LoadMonitor_00951ed0 = 00cc24b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x75bdd8` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | READ | No |
| `0x75bdf8` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | READ | No |
| `0x60c1b0` | CWorld::Process | CWorld | READ | No |
| `0x60c55c` | CWorld::Process | CWorld | READ | No |
| `0x75ace0` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | READ | No |
| `0x4924a4` | CStreaming::Update | CStreaming | READ | No |
| `0x50a370` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x50bcc0` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x4efde0` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x5d6300` | CGame::Process | CGame | READ | No |
| `0x5d65bc` | CGame::Process | CGame | READ | No |
| `0x6bd890` | CPedIntelligence::Process | CPedIntelligence | READ | No |
| `0x6bd900` | CPedIntelligence::Process | CPedIntelligence | READ | No |
| `0x6bdb18` | CPedIntelligence::ProcessAfterProcCol | CPedIntelligence | READ | No |
| `0x6bdc00` | CPedIntelligence::ProcessAfterProcCol | CPedIntelligence | READ | No |
| `0x6bdc34` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | READ | No |
| `0x6bde4c` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | READ | No |
| `0x806678` | CWeapon::DoBulletImpact | CWeapon | READ | No |
| `0x6e5ed4` | CTaskComplexKillPedOnFootArmed::LineOfSightClearForAttack | CTaskComplexKillPedOnFootArmed | READ | No |
| `0x6bd5e4` | CPedIntelligence::ProcessFirst | CPedIntelligence | READ | No |
| `0x6bd6cc` | CPedIntelligence::ProcessFirst | CPedIntelligence | READ | No |
| `0x334ea8` | _GLOBAL__sub_I_LoadMonitor.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc24b0` | — | — | — | DATA | No |
