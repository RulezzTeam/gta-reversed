# Global `s_gta_sa.set_0083b394`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b394` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 11 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `67 74 61 5f 73 61 2e 73 65 74 00`

**Decoded Value:** `gta_sa.set`

### C-like Declaration

```c
// Global Variable: s_gta_sa.set_0083b394
// Address:  0x83b394
// Type:     TerminatedCString
// Size:     11 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 67 74 61 5f 73 61 2e 73 65 74 00
// Decoded value:   gta_sa.set

const char* s_gta_sa.set_0083b394 = "gta_sa.set";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x467cdc` | Menu_SaveSettings | — | PARAM | No |
| `0x467dbc` | Menu_LoadSettings | — | PARAM | No |
