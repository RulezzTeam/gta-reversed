# Global `s_hud_right_00839201`

| Property | Value |
| -------- | ----- |
| **Address** | `0x839201` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `68 75 64 5f 72 69 67 68 74 00`

**Decoded Value:** `hud_right`

### C-like Declaration

```c
// Global Variable: s_hud_right_00839201
// Address:  0x839201
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 68 75 64 5f 72 69 67 68 74 00
// Decoded value:   hud_right

const char* s_hud_right_00839201 = "hud_right";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x440780` | CAdjustableHUD::SetTextures | CAdjustableHUD | PARAM | No |
| `0x484940` | CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | PARAM | No |
| `0x46c908` | CTouchInterface::LoadTouchControls | CTouchInterface | READ | No |
