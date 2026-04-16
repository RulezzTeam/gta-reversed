# Global `PTR_ExtraPoliceStationRestartCoors_0094e660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e660` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc a5 a9 00 00 00 00 00`

**Decoded Value:** `00a9a5bc`

### C-like Declaration

```c
// Global Variable: PTR_ExtraPoliceStationRestartCoors_0094e660
// Address:  0x94e660
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc a5 a9 00 00 00 00 00
// Decoded value:   00a9a5bc

pointer PTR_ExtraPoliceStationRestartCoors_0094e660 = 00a9a5bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67fab8` | CRestart::Load | CRestart | READ | No |
| `0x67f890` | CRestart::Save | CRestart | READ | No |
| `0x4ed174` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x50599c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a5bc` | — | — | — | DATA | No |
