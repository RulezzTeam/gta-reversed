# Global `s_hud_tank_right_00839223`

| Property | Value |
| -------- | ----- |
| **Address** | `0x839223` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `68 75 64 5f 74 61 6e 6b 5f 72 69 67 68 74 00`

**Decoded Value:** `hud_tank_right`

### C-like Declaration

```c
// Global Variable: s_hud_tank_right_00839223
// Address:  0x839223
// Type:     TerminatedCString
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 68 75 64 5f 74 61 6e 6b 5f 72 69 67 68 74 00
// Decoded value:   hud_tank_right

const char* s_hud_tank_right_00839223 = "hud_tank_right";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4407e0` | CAdjustableHUD::SetTextures | CAdjustableHUD | PARAM | No |
| `0x46cafc` | CTouchInterface::LoadTouchControls | CTouchInterface | READ | No |
