# Global `s_PED_ANSWER_PHONE_0084fa40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84fa40` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 45 44 5f 41 4e 53 57 45 52 5f 50 48 4f 4e 45 00`

**Decoded Value:** `PED_ANSWER_PHONE`

### C-like Declaration

```c
// Global Variable: s_PED_ANSWER_PHONE_0084fa40
// Address:  0x84fa40
// Type:     TerminatedCString
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 45 44 5f 41 4e 53 57 45 52 5f 50 48 4f 4e 45 00
// Decoded value:   PED_ANSWER_PHONE

const char* s_PED_ANSWER_PHONE_0084fa40 = "PED_ANSWER_PHONE";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c5f30` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | PARAM | No |
