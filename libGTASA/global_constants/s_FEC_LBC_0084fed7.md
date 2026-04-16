# Global `s_FEC_LBC_0084fed7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84fed7` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 43 5f 4c 42 43 00`

**Decoded Value:** `FEC_LBC`

### C-like Declaration

```c
// Global Variable: s_FEC_LBC_0084fed7
// Address:  0x84fed7
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 43 5f 4c 42 43 00
// Decoded value:   FEC_LBC

const char* s_FEC_LBC_0084fed7 = "FEC_LBC";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c9de0` | CControllerConfigManager::GetButtonComboText | CControllerConfigManager | PARAM | No |
