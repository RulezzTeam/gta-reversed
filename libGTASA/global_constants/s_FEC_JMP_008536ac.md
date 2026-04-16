# Global `s_FEC_JMP_008536ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8536ac` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 43 5f 4a 4d 50 00`

**Decoded Value:** `FEC_JMP`

### C-like Declaration

```c
// Global Variable: s_FEC_JMP_008536ac
// Address:  0x8536ac
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 43 5f 4a 4d 50 00
// Decoded value:   FEC_JMP

const char* s_FEC_JMP_008536ac = "FEC_JMP";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x619c3c` | CMenuManager::DrawControllerSetupScreen | CMenuManager | PARAM | No |
