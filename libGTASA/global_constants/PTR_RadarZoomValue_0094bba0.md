# Global `PTR_RadarZoomValue_0094bba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bba0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a5 f3 af 00 00 00 00 00`

**Decoded Value:** `00aff3a5`

### C-like Declaration

```c
// Global Variable: PTR_RadarZoomValue_0094bba0
// Address:  0x94bba0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a5 f3 af 00 00 00 00 00
// Decoded value:   00aff3a5

pointer PTR_RadarZoomValue_0094bba0 = 00aff3a5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6235c4` | CRadar::DrawMap | CRadar | READ | No |
| `0x4f2ed0` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4fb51c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4effe4` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x625b0c` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x62507c` | CRadar::DrawCoordBlip | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff3a5` | — | — | — | DATA | No |
