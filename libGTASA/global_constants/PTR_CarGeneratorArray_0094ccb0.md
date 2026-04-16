# Global `PTR_CarGeneratorArray_0094ccb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ccb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 27 da 00 00 00 00 00`

**Decoded Value:** `00da27b0`

### C-like Declaration

```c
// Global Variable: PTR_CarGeneratorArray_0094ccb0
// Address:  0x94ccb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 27 da 00 00 00 00 00
// Decoded value:   00da27b0

pointer PTR_CarGeneratorArray_0094ccb0 = 00da27b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d2650` | CFileLoader::LoadCarGenerator | CFileLoader | READ | No |
| `0x50b3fc` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x680018` | CTheCarGenerators::Save | CTheCarGenerators | READ | No |
| `0x68008c` | CTheCarGenerators::Save | CTheCarGenerators | READ | No |
| `0x6801c4` | CTheCarGenerators::Load | CTheCarGenerators | READ | No |
| `0x790598` | CTheCarGenerators::Process | CTheCarGenerators | READ | No |
| `0x790614` | CTheCarGenerators::CreateCarGenerator | CTheCarGenerators | READ | No |
| `0x790768` | CTheCarGenerators::RemoveCarGenerators | CTheCarGenerators | READ | No |
| `0x790818` | CTheCarGenerators::Init | CTheCarGenerators | READ | No |
| `0x78fd74` | CCarGenerator::DoInternalProcessing | CCarGenerator | READ | No |
| `0x50d8d8` | CRunningScript::ProcessCommands300To399 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xda27b0` | — | — | — | DATA | No |
