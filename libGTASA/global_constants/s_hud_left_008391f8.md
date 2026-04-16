# Global `s_hud_left_008391f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8391f8` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `68 75 64 5f 6c 65 66 74 00`

**Decoded Value:** `hud_left`

### C-like Declaration

```c
// Global Variable: s_hud_left_008391f8
// Address:  0x8391f8
// Type:     TerminatedCString
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 68 75 64 5f 6c 65 66 74 00
// Decoded value:   hud_left

const char* s_hud_left_008391f8 = "hud_left";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x44076c` | CAdjustableHUD::SetTextures | CAdjustableHUD | PARAM | No |
| `0x484928` | CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | PARAM | No |
| `0x46c904` | CTouchInterface::LoadTouchControls | CTouchInterface | READ | No |
