# Global `s_hud_drop_jetpack_0083cdfd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83cdfd` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `68 75 64 5f 64 72 6f 70 5f 6a 65 74 70 61 63 6b 00`

**Decoded Value:** `hud_drop_jetpack`

### C-like Declaration

```c
// Global Variable: s_hud_drop_jetpack_0083cdfd
// Address:  0x83cdfd
// Type:     TerminatedCString
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 68 75 64 5f 64 72 6f 70 5f 6a 65 74 70 61 63 6b 00
// Decoded value:   hud_drop_jetpack

const char* s_hud_drop_jetpack_0083cdfd = "hud_drop_jetpack";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4760f4` | CWidgetButtonMissionCancel::Update | CWidgetButtonMissionCancel | PARAM | No |
| `0x475884` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | PARAM | No |
| `0x46cc28` | CTouchInterface::LoadTouchControls | CTouchInterface | READ | No |
