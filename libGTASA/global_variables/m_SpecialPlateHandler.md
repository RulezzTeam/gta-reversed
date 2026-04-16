# Global `m_SpecialPlateHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda6638` |
| **Type** | `CSpecialPlateHandler` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 244 bytes |

## Comments

**EOL Comment:** cargen.h:185

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_SpecialPlateHandler
// Address:  0xda6638
// Type:     CSpecialPlateHandler
// Size:     244 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cargen.h:185


CSpecialPlateHandler m_SpecialPlateHandler;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cc58` | — | — | DATA | No |
| `0x50a838` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | PARAM | No |
| `0x680130` | CTheCarGenerators::Save | CTheCarGenerators | READ | No |
| `0x680218` | CTheCarGenerators::Load | CTheCarGenerators | PARAM | No |
| `0x7907d8` | CTheCarGenerators::Init | CTheCarGenerators | WRITE | No |
| `0x78fd7c` | CCarGenerator::DoInternalProcessing | CCarGenerator | PARAM | No |
