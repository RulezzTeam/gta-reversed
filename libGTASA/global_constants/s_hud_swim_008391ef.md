# Global `s_hud_swim_008391ef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8391ef` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `68 75 64 5f 73 77 69 6d 00`

**Decoded Value:** `hud_swim`

### C-like Declaration

```c
// Global Variable: s_hud_swim_008391ef
// Address:  0x8391ef
// Type:     TerminatedCString
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 68 75 64 5f 73 77 69 6d 00
// Decoded value:   hud_swim

const char* s_hud_swim_008391ef = "hud_swim";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4835e8` | CWidgetRegionSprint::Update | CWidgetRegionSprint | PARAM | No |
| `0x4406b8` | CAdjustableHUD::SetTextures | CAdjustableHUD | PARAM | No |
| `0x4763ec` | CWidgetButtonSwim::CWidgetButtonSwim | CWidgetButtonSwim | PARAM | No |
