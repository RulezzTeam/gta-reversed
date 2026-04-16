# Global `ms_userLists`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc0bc4` |
| **Type** | `CEffectUserList[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2304 bytes |

## Comments

**EOL Comment:** 2dEffect.h:777

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_userLists
// Address:  0xdc0bc4
// Type:     CEffectUserList[64]
// Size:     2304 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  2dEffect.h:777


CEffectUserList[64] ms_userLists;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aa80` | — | — | DATA | No |
| `0x7c0934` | CScripted2dEffects::Init | CScripted2dEffects | WRITE | No |
| `0x6f82a4` | CTaskComplexUseClosestFreeScriptedAttractor::ComputeClosestFreeScriptedEffect | CTaskComplexUseClosestFreeScriptedAttractor | READ | No |
| `0x338618` | _GLOBAL__sub_I_2dEffect.cpp | — | WRITE | No |
| `0x6b715c` | CAttractorScanner::GetNearestPedNotUsingAttractor | CAttractorScanner | DATA | No |
| `0x5272f0` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | DATA | No |
| `0x52877c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | DATA | No |
| `0x6b6a30` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | READ | No |
