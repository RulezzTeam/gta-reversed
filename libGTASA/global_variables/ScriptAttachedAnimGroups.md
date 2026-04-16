# Global `ScriptAttachedAnimGroups`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafef68` |
| **Type** | `anim_group_attached_to_char[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 160 bytes |

## Comments

**EOL Comment:** script.h:1078

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ScriptAttachedAnimGroups
// Address:  0xafef68
// Type:     anim_group_attached_to_char[8]
// Size:     160 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1078


anim_group_attached_to_char[8] ScriptAttachedAnimGroups;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9515c8` | — | — | DATA | No |
| `0x67ea68` | CTheScripts::Load | CTheScripts | PARAM | No |
| `0x67ea70` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67dd7c` | CTheScripts::Save | CTheScripts | READ | No |
| `0x50485c` | CTheScripts::InitialiseSpecialAnimGroup | CTheScripts | DATA | No |
| `0x504874` | CTheScripts::InitialiseSpecialAnimGroupsAttachedToCharModels | CTheScripts | WRITE | No |
| `0x5048d8` | CTheScripts::AddToListOfSpecialAnimGroupsAttachedToCharModels | CTheScripts | READ | No |
