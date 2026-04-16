# Global `s_SWITCH_DEBUG_CAM_ON_0084fd4a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84fd4a` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 57 49 54 43 48 5f 44 45 42 55 47 5f 43 41 4d 5f 4f 4e 00`

**Decoded Value:** `SWITCH_DEBUG_CAM_ON`

### C-like Declaration

```c
// Global Variable: s_SWITCH_DEBUG_CAM_ON_0084fd4a
// Address:  0x84fd4a
// Type:     TerminatedCString
// Size:     20 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 57 49 54 43 48 5f 44 45 42 55 47 5f 43 41 4d 5f 4f 4e 00
// Decoded value:   SWITCH_DEBUG_CAM_ON

const char* s_SWITCH_DEBUG_CAM_ON_0084fd4a = "SWITCH_DEBUG_CAM_ON";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c647c` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | PARAM | No |
