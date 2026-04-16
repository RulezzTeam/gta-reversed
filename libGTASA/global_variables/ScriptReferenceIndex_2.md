# Global `ScriptReferenceIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8c30c` |
| **Type** | `UInt16[20]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:1222

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ScriptReferenceIndex
// Address:  0xd8c30c
// Type:     UInt16[20]
// Size:     40 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedIntelligence.h:1222


UInt16[20] ScriptReferenceIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b848` | — | — | DATA | No |
| `0x67b494` | CDecisionMakerTypes::Save | CDecisionMakerTypes | READ | No |
| `0x67aa58` | CPools::Save | CPools | READ | No |
| `0x4f8674` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | WRITE | No |
| `0x516180` | CTheScripts::GetUniqueScriptThingIndex | CTheScripts | DATA | No |
| `0x5162d0` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | DATA | No |
| `0x5162e0` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | DATA | No |
| `0x5162fc` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | DATA | No |
| `0x515ffc` | CTheScripts::GetActualScriptThingIndex | CTheScripts | DATA | No |
| `0x67c3ec` | CDecisionMakerTypes::Load | CDecisionMakerTypes | PARAM | No |
