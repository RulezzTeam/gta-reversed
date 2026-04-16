# Global `s_prt_wake_008443f1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8443f1` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 72 74 5f 77 61 6b 65 00`

**Decoded Value:** `prt_wake`

### C-like Declaration

```c
// Global Variable: s_prt_wake_008443f1
// Address:  0x8443f1
// Type:     TerminatedCString
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 72 74 5f 77 61 6b 65 00
// Decoded value:   prt_wake

const char* s_prt_wake_008443f1 = "prt_wake";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x533ce0` | Fx_c::InitStaticSystems | Fx_c | PARAM | No |
