# Global `PTR_ScriptAttachedAnimGroups_009515c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9515c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 ef af 00 00 00 00 00`

**Decoded Value:** `00afef68`

### C-like Declaration

```c
// Global Variable: PTR_ScriptAttachedAnimGroups_009515c8
// Address:  0x9515c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 ef af 00 00 00 00 00
// Decoded value:   00afef68

pointer PTR_ScriptAttachedAnimGroups_009515c8 = 00afef68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67ea60` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67dd6c` | CTheScripts::Save | CTheScripts | READ | No |
| `0x504848` | CTheScripts::InitialiseSpecialAnimGroup | CTheScripts | READ | No |
| `0x50486c` | CTheScripts::InitialiseSpecialAnimGroupsAttachedToCharModels | CTheScripts | READ | No |
| `0x5048cc` | CTheScripts::AddToListOfSpecialAnimGroupsAttachedToCharModels | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xafef68` | — | — | — | DATA | No |
