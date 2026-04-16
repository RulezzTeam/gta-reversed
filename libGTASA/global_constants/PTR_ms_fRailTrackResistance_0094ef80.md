# Global `PTR_ms_fRailTrackResistance_0094ef80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ef80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec dc 98 00 00 00 00 00`

**Decoded Value:** `0098dcec`

### C-like Declaration

```c
// Global Variable: PTR_ms_fRailTrackResistance_0094ef80
// Address:  0x94ef80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec dc 98 00 00 00 00 00
// Decoded value:   0098dcec

pointer PTR_ms_fRailTrackResistance_0094ef80 = 0098dcec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x50c628` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x77953c` | CAutomobile::DoSoftGroundResistance | CAutomobile | READ | No |
| `0x785e30` | CBike::DoSoftGroundResistance | CBike | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98dcec` | — | — | — | DATA | No |
