# Global `PTR_IsMissionLoad_0094bf30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bf30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 85 d8 00 00 00 00 00`

**Decoded Value:** `00d885f4`

### C-like Declaration

```c
// Global Variable: PTR_IsMissionLoad_0094bf30
// Address:  0x94bf30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 85 d8 00 00 00 00 00
// Decoded value:   00d885f4

pointer PTR_IsMissionLoad_0094bf30 = 00d885f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f98d8` | CTheScripts::RemoveFromWaitingForScriptBrainArray | CTheScripts | READ | No |
| `0x4f97fc` | CScriptsForBrains::StartNewStreamedScriptBrain | CScriptsForBrains | READ | No |
| `0x67ec3c` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67ef20` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67e0d4` | CTheScripts::Save | CTheScripts | READ | No |
| `0x67e474` | CTheScripts::Save | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd885f4` | — | — | — | DATA | No |
