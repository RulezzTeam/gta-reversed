# Global `PTR_RadarShowBlipOnAllLevels_0094a738`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a738` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a6 f3 af 00 00 00 00 00`

**Decoded Value:** `00aff3a6`

### C-like Declaration

```c
// Global Variable: PTR_RadarShowBlipOnAllLevels_0094a738
// Address:  0x94a738
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a6 f3 af 00 00 00 00 00
// Decoded value:   00aff3a6

pointer PTR_RadarShowBlipOnAllLevels_0094a738 = 00aff3a6;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f2edc` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4efff0` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x508f28` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x626160` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x6261b0` | CRadar::DrawEntityBlip | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff3a6` | — | — | — | DATA | No |
