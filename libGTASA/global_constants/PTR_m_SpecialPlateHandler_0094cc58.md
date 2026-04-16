# Global `PTR_m_SpecialPlateHandler_0094cc58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cc58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 66 da 00 00 00 00 00`

**Decoded Value:** `00da6638`

### C-like Declaration

```c
// Global Variable: PTR_m_SpecialPlateHandler_0094cc58
// Address:  0x94cc58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 66 da 00 00 00 00 00
// Decoded value:   00da6638

pointer PTR_m_SpecialPlateHandler_0094cc58 = 00da6638;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x50a838` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x680104` | CTheCarGenerators::Save | CTheCarGenerators | READ | No |
| `0x680204` | CTheCarGenerators::Load | CTheCarGenerators | READ | No |
| `0x7907cc` | CTheCarGenerators::Init | CTheCarGenerators | READ | No |
| `0x78fd7c` | CCarGenerator::DoInternalProcessing | CCarGenerator | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xda6638` | — | — | — | DATA | No |
