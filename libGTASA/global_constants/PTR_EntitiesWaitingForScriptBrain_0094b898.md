# Global `PTR_EntitiesWaitingForScriptBrain_0094b898`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b898` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 7a af 00 00 00 00 00`

**Decoded Value:** `00af7a98`

### C-like Declaration

```c
// Global Variable: PTR_EntitiesWaitingForScriptBrain_0094b898
// Address:  0x94b898
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 7a af 00 00 00 00 00
// Decoded value:   00af7a98

pointer PTR_EntitiesWaitingForScriptBrain_0094b898 = 00af7a98;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67bb08` | CTheScripts::SaveAfter | CTheScripts | READ | No |
| `0x4f2c4c` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f98d4` | CTheScripts::RemoveFromWaitingForScriptBrainArray | CTheScripts | READ | No |
| `0x4f9d78` | CTheScripts::ProcessWaitingForScriptBrainArray | CTheScripts | READ | No |
| `0x4f9500` | CScriptsForBrains::StartOrRequestNewStreamedScriptBrain | CScriptsForBrains | READ | No |
| `0x4f962c` | CScriptsForBrains::StartOrRequestNewStreamedScriptBrain | CScriptsForBrains | READ | No |
| `0x4f96b4` | CTheScripts::AddToWaitingForScriptBrainArray | CTheScripts | READ | No |
| `0x4f97f8` | CScriptsForBrains::StartNewStreamedScriptBrain | CScriptsForBrains | READ | No |
| `0x67c7dc` | CTheScripts::LoadAfter | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaf7a98` | — | — | — | DATA | No |
