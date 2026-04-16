# Global `s_hud_crouch_0083cd8e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83cd8e` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 11 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `68 75 64 5f 63 72 6f 75 63 68 00`

**Decoded Value:** `hud_crouch`

### C-like Declaration

```c
// Global Variable: s_hud_crouch_0083cd8e
// Address:  0x83cd8e
// Type:     TerminatedCString
// Size:     11 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 68 75 64 5f 63 72 6f 75 63 68 00
// Decoded value:   hud_crouch

const char* s_hud_crouch_0083cd8e = "hud_crouch";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x486148` | CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | PARAM | No |
| `0x46cb88` | CTouchInterface::LoadTouchControls | CTouchInterface | READ | No |
