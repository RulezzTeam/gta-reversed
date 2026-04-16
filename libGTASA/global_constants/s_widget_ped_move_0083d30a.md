# Global `s_widget_ped_move_0083d30a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83d30a` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `77 69 64 67 65 74 5f 70 65 64 5f 6d 6f 76 65 00`

**Decoded Value:** `widget_ped_move`

### C-like Declaration

```c
// Global Variable: s_widget_ped_move_0083d30a
// Address:  0x83d30a
// Type:     TerminatedCString
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 77 69 64 67 65 74 5f 70 65 64 5f 6d 6f 76 65 00
// Decoded value:   widget_ped_move

const char* s_widget_ped_move_0083d30a = "widget_ped_move";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4824c0` | CWidgetRegionMove::DrawHelpIcon | CWidgetRegionMove | PARAM | No |
| `0x4704d4` | CTouchInterface::DrawHelpIcon | CTouchInterface | PARAM | No |
| `0x5c64d4` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | PARAM | No |
| `0x92f9f8` | — | — | DATA | No |
