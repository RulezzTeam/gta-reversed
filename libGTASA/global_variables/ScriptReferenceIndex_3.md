# Global `ScriptReferenceIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc0a44` |
| **Type** | `UInt16[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** 2dEffect.h:774

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ScriptReferenceIndex
// Address:  0xdc0a44
// Type:     UInt16[64]
// Size:     128 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  2dEffect.h:774


UInt16[64] ScriptReferenceIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c8f8` | — | — | DATA | No |
| `0x7c0924` | CScripted2dEffects::Init | CScripted2dEffects | WRITE | No |
| `0x516318` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | DATA | No |
| `0x516330` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | DATA | No |
| `0x515fb8` | CTheScripts::GetActualScriptThingIndex | CTheScripts | DATA | No |
