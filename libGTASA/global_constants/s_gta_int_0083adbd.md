# Global `s_gta_int_0083adbd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83adbd` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `67 74 61 5f 69 6e 74 00`

**Decoded Value:** `gta_int`

### C-like Declaration

```c
// Global Variable: s_gta_int_0083adbd
// Address:  0x83adbd
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 67 74 61 5f 69 6e 74 00
// Decoded value:   gta_int

const char* s_gta_int_0083adbd = "gta_int";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65b6c4` | CGame::InitialiseRenderWare | CGame | PARAM | No |
| `0x452bcc` | AddAmazonFiles | — | PARAM | No |
| `0x7f8b70` | CTxdStore::TxdStoreFindCB | CTxdStore | PARAM | No |
