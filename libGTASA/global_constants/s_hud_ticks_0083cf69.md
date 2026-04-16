# Global `s_hud_ticks_0083cf69`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83cf69` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `68 75 64 5f 74 69 63 6b 73 00`

**Decoded Value:** `hud_ticks`

### C-like Declaration

```c
// Global Variable: s_hud_ticks_0083cf69
// Address:  0x83cf69
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 68 75 64 5f 74 69 63 6b 73 00
// Decoded value:   hud_ticks

const char* s_hud_ticks_0083cf69 = "hud_ticks";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x481628` | CWidgetRegionLook::CWidgetRegionLook | CWidgetRegionLook | PARAM | No |
| `0x47fd38` | CWidgetRadar::CWidgetRadar | CWidgetRadar | PARAM | No |
| `0x46e244` | CTouchInterface::CreateAll | CTouchInterface | PARAM | No |
