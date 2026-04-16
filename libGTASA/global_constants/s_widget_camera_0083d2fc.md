# Global `s_widget_camera_0083d2fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83d2fc` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 14 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `77 69 64 67 65 74 5f 63 61 6d 65 72 61 00`

**Decoded Value:** `widget_camera`

### C-like Declaration

```c
// Global Variable: s_widget_camera_0083d2fc
// Address:  0x83d2fc
// Type:     TerminatedCString
// Size:     14 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 77 69 64 67 65 74 5f 63 61 6d 65 72 61 00
// Decoded value:   widget_camera

const char* s_widget_camera_0083d2fc = "widget_camera";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4704c0` | CTouchInterface::DrawHelpIcon | CTouchInterface | PARAM | No |
| `0x5c64d4` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | PARAM | No |
| `0x92f9f0` | — | — | DATA | No |
