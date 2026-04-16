# Global `PTR_CurrentDay_0094eaa8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eaa8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1e bc cb 00 00 00 00 00`

**Decoded Value:** `00cbbc1e`

### C-like Declaration

```c
// Global Variable: PTR_CurrentDay_0094eaa8
// Address:  0x94eaa8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1e bc cb 00 00 00 00 00
// Decoded value:   00cbbc1e

pointer PTR_CurrentDay_0094eaa8 = 00cbbc1e;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c216c` | CClock::Update | CClock | READ | No |
| `0x5c2384` | CClock::OffsetClockByADay | CClock | READ | No |
| `0x5c2410` | CClock::OffsetClockByADay | CClock | READ | No |
| `0x5c23f0` | CClock::OffsetClockByADay | CClock | READ | No |
| `0x6c9c20` | CPopCycle::Update | CPopCycle | READ | No |
| `0x5c1d8c` | CClock::Initialise | CClock | READ | No |
| `0x5c1de8` | CClock::SetGameClock | CClock | READ | No |
| `0x489880` | CWidgetVitalStats::Draw | CWidgetVitalStats | READ | No |
| `0x4ffe5c` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x67624c` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x675e7c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x4cd160` | CGameLogic::PassTime | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbbc1e` | — | — | — | DATA | No |
