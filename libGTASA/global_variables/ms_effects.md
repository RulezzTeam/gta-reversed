# Global `ms_effects`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc14c8` |
| **Type** | `C2dEffect[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4096 bytes |

## Comments

**EOL Comment:** 2dEffect.h:778

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_effects
// Address:  0xdc14c8
// Type:     C2dEffect[64]
// Size:     4096 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  2dEffect.h:778


C2dEffect[64] ms_effects;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ede0` | — | — | DATA | No |
| `0x522318` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | DATA | No |
| `0x6f8334` | CTaskComplexUseClosestFreeScriptedAttractor::ComputeClosestFreeScriptedEffect | CTaskComplexUseClosestFreeScriptedAttractor | READ | No |
| `0x6f8384` | CTaskComplexUseClosestFreeScriptedAttractor::ComputeClosestFreeScriptedEffect | CTaskComplexUseClosestFreeScriptedAttractor | PARAM | No |
| `0x6b6ab8` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | PARAM | No |
