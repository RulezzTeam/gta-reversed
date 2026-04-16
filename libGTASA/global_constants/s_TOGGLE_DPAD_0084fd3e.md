# Global `s_TOGGLE_DPAD_0084fd3e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84fd3e` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `54 4f 47 47 4c 45 5f 44 50 41 44 00`

**Decoded Value:** `TOGGLE_DPAD`

### C-like Declaration

```c
// Global Variable: s_TOGGLE_DPAD_0084fd3e
// Address:  0x84fd3e
// Type:     TerminatedCString
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 54 4f 47 47 4c 45 5f 44 50 41 44 00
// Decoded value:   TOGGLE_DPAD

const char* s_TOGGLE_DPAD_0084fd3e = "TOGGLE_DPAD";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c6458` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | PARAM | No |
