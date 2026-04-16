# Global `s_crosshair_008544be`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8544be` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 72 6f 73 73 68 61 69 72 00`

**Decoded Value:** `crosshair`

### C-like Declaration

```c
// Global Variable: s_crosshair_008544be
// Address:  0x8544be
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 72 6f 73 73 68 61 69 72 00
// Decoded value:   crosshair

const char* s_crosshair_008544be = "crosshair";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x986b28` | — | — | DATA | No |
| `0x613b1c` | CMenuManager::LoadAllTextures | CMenuManager | PARAM | No |
| `0x47fd60` | CWidgetRadar::CWidgetRadar | CWidgetRadar | PARAM | No |
