# Global `s_FEC_BSP_0084fe27`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84fe27` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 43 5f 42 53 50 00`

**Decoded Value:** `FEC_BSP`

### C-like Declaration

```c
// Global Variable: s_FEC_BSP_0084fe27
// Address:  0x84fe27
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 43 5f 42 53 50 00
// Decoded value:   FEC_BSP

const char* s_FEC_BSP_0084fe27 = "FEC_BSP";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c98d4` | CControllerConfigManager::GetControllerSettingTextKeyBoard | CControllerConfigManager | PARAM | No |
