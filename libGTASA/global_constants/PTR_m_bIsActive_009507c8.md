# Global `PTR_m_bIsActive_009507c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9507c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 c2 d8 00 00 00 00 00`

**Decoded Value:** `00d8c2f8`

### C-like Declaration

```c
// Global Variable: PTR_m_bIsActive_009507c8
// Address:  0x9507c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 c2 d8 00 00 00 00 00
// Decoded value:   00d8c2f8

pointer PTR_m_bIsActive_009507c8 = 00d8c2f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67b46c` | CDecisionMakerTypes::Save | CDecisionMakerTypes | READ | No |
| `0x67aa30` | CPools::Save | CPools | READ | No |
| `0x6ba054` | CDecisionMakerTypes::AddDecisionMaker | CDecisionMakerTypes | READ | No |
| `0x6ba11c` | CDecisionMakerTypes::RemoveDecisionMaker | CDecisionMakerTypes | READ | No |
| `0x6ba3e4` | CDecisionMakerTypes::CopyDecisionMaker | CDecisionMakerTypes | READ | No |
| `0x6ba790` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | READ | No |
| `0x50ac58` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x4f864c` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | READ | No |
| `0x516024` | CTheScripts::GetActualScriptThingIndex | CTheScripts | READ | No |
| `0x67c3dc` | CDecisionMakerTypes::Load | CDecisionMakerTypes | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd8c2f8` | — | — | — | DATA | No |
