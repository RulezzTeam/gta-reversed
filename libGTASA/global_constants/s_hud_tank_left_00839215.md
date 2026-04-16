# Global `s_hud_tank_left_00839215`

| Property | Value |
| -------- | ----- |
| **Address** | `0x839215` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 14 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `68 75 64 5f 74 61 6e 6b 5f 6c 65 66 74 00`

**Decoded Value:** `hud_tank_left`

### C-like Declaration

```c
// Global Variable: s_hud_tank_left_00839215
// Address:  0x839215
// Type:     TerminatedCString
// Size:     14 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 68 75 64 5f 74 61 6e 6b 5f 6c 65 66 74 00
// Decoded value:   hud_tank_left

const char* s_hud_tank_left_00839215 = "hud_tank_left";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4407d0` | CAdjustableHUD::SetTextures | CAdjustableHUD | PARAM | No |
| `0x46cadc` | CTouchInterface::LoadTouchControls | CTouchInterface | READ | No |
