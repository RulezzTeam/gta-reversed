# Global `PTR_m_bDontCreateRandomGangMembers_00951ca8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951ca8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b2 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90ab2`

### C-like Declaration

```c
// Global Variable: PTR_m_bDontCreateRandomGangMembers_00951ca8
// Address:  0x951ca8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b2 0a d9 00 00 00 00 00
// Decoded value:   00d90ab2

pointer PTR_m_bDontCreateRandomGangMembers_00951ca8 = 00d90ab2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67be1c` | CPools::Load | CPools | READ | No |
| `0x6cb5a0` | CPopulation::Initialise | CPopulation | READ | No |
| `0x67abf8` | CPools::Save | CPools | READ | No |
| `0x6ca818` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x4efd84` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x4adf90` | CCarCtrl::ChooseModel | CCarCtrl | READ | No |
| `0x505d50` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90ab2` | — | — | — | DATA | No |
