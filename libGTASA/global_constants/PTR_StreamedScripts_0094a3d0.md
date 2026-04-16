# Global `PTR_StreamedScripts_0094a3d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a3d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 6d af 00 00 00 00 00`

**Decoded Value:** `00af6dc0`

### C-like Declaration

```c
// Global Variable: PTR_StreamedScripts_0094a3d0
// Address:  0x94a3d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 6d af 00 00 00 00 00
// Decoded value:   00af6dc0

pointer PTR_StreamedScripts_0094a3d0 = 00af6dc0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3758` | CRunningScript::ShutdownThisScript | CRunningScript | READ | No |
| `0x4f2e6c` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f9ad0` | CScriptsForBrains::RequestAttractorScriptBrainWithThisName | CScriptsForBrains | READ | No |
| `0x4f9b50` | CScriptsForBrains::MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded | CScriptsForBrains | READ | No |
| `0x502cc8` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x49244c` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x492284` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x4916fc` | CStreaming::ReInit | CStreaming | READ | No |
| `0x4f9744` | CScriptsForBrains::StartNewStreamedScriptBrain | CScriptsForBrains | READ | No |
| `0x657af4` | CStreaming::LoadCdDirectory | CStreaming | READ | No |
| `0x497d70` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x4ffe88` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x6575f8` | CStreaming::Init2 | CStreaming | READ | No |
| `0x67eca4` | CTheScripts::Load | CTheScripts | READ | No |
| `0x506f64` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x506f14` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x506ed8` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x506aec` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x506a60` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x506a24` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x67e1a0` | CTheScripts::Save | CTheScripts | READ | No |
| `0x495588` | CStreaming::ConvertBufferToObject | CStreaming | READ | No |
| `0x505260` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x505220` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaf6dc0` | — | — | — | DATA | No |
