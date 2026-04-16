# Global `PTR_ms_fOldTimeStep_0094b858`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b858` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc588`

### C-like Declaration

```c
// Global Variable: PTR_ms_fOldTimeStep_0094b858
// Address:  0x94b858
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 c5 cd 00 00 00 00 00
// Decoded value:   00cdc588

pointer PTR_ms_fOldTimeStep_0094b858 = 00cdc588;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x519240` | CRunningScript::CarInAreaCheckCommand | CRunningScript | READ | No |
| `0x517b68` | CTheScripts::IsVehicleStopped | CTheScripts | READ | No |
| `0x517894` | CRunningScript::LocateCarCommand | CRunningScript | READ | No |
| `0x6043b0` | CTimer::Initialise | CTimer | READ | No |
| `0x604670` | CTimer::Update | CTimer | READ | No |
| `0x604784` | CTimer::UpdateVariables | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc588` | — | — | — | DATA | No |
