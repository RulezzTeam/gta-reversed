# Global `s_hud_circle_008391e4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8391e4` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 11 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `68 75 64 5f 63 69 72 63 6c 65 00`

**Decoded Value:** `hud_circle`

### C-like Declaration

```c
// Global Variable: s_hud_circle_008391e4
// Address:  0x8391e4
// Type:     TerminatedCString
// Size:     11 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 68 75 64 5f 63 69 72 63 6c 65 00
// Decoded value:   hud_circle

const char* s_hud_circle_008391e4 = "hud_circle";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4711e4` | CTouchInterface::IsDoubleTapped | CTouchInterface | PARAM | No |
| `0x4406a8` | CAdjustableHUD::SetTextures | CAdjustableHUD | PARAM | No |
| `0x4406c8` | CAdjustableHUD::SetTextures | CAdjustableHUD | PARAM | No |
| `0x48617c` | CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | PARAM | No |
| `0x484910` | CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | PARAM | No |
| `0x46cb6c` | CTouchInterface::LoadTouchControls | CTouchInterface | READ | No |
