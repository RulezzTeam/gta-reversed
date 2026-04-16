# Global `s_FEC_SPC_0084fd77`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84fd77` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 43 5f 53 50 43 00`

**Decoded Value:** `FEC_SPC`

### C-like Declaration

```c
// Global Variable: s_FEC_SPC_0084fd77
// Address:  0x84fd77
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 43 5f 53 50 43 00
// Decoded value:   FEC_SPC

const char* s_FEC_SPC_0084fd77 = "FEC_SPC";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c956c` | CControllerConfigManager::GetControllerSettingTextKeyBoard | CControllerConfigManager | PARAM | No |
