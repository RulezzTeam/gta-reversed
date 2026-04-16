# Global `PTR_m_bExtraColourOn_0094f758`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f758` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc520`

### C-like Declaration

```c
// Global Variable: PTR_m_bExtraColourOn_0094f758
// Address:  0x94f758
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 c5 cd 00 00 00 00 00
// Decoded value:   00cdc520

pointer PTR_m_bExtraColourOn_0094f758 = 00cdc520;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x603768` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x6763d0` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x64e874` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x675ffc` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x65dd24` | CTimeCycle::Initialise | CTimeCycle | READ | No |
| `0x6040c8` | CTimeCycle::FindFarClipForCoors | CTimeCycle | READ | No |
| `0x604134` | CTimeCycle::StartExtraColour | CTimeCycle | READ | No |
| `0x604198` | CTimeCycle::StopExtraColour | CTimeCycle | READ | No |
| `0x604228` | CTimeCycle::InitForRestart | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc520` | — | — | — | DATA | No |
