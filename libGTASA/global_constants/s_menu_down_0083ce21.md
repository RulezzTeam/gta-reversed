# Global `s_menu_down_0083ce21`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83ce21` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6d 65 6e 75 5f 64 6f 77 6e 00`

**Decoded Value:** `menu_down`

### C-like Declaration

```c
// Global Variable: s_menu_down_0083ce21
// Address:  0x83ce21
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6d 65 6e 75 5f 64 6f 77 6e 00
// Decoded value:   menu_down

const char* s_menu_down_0083ce21 = "menu_down";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x475f98` | CWidgetButtonAutoHydraulics::Update | CWidgetButtonAutoHydraulics | PARAM | No |
| `0x46cd54` | CTouchInterface::LoadTouchControls | CTouchInterface | READ | No |
