# Global `configuration_table`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9222f0` |
| **Type** | `config[10]` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 160 bytes |

## Comments

**EOL Comment:** deflate.c:126

**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 44 ef 3a 00 00 00 00 00 04 00 04 00 08 00 04 00 70 f2 3a 00 00 00 00 00 04 00 05 00 10 00 08 00 70 f2 3a 00 00 00 00 00 04 00 06 00 20 00 20 00 70 f2 3a 00 00 00 00 00 04 00 04 00 10 00 10 00 18 f7 3a 00 00 00 00 00 08 00 10 00 20 00 20 00 18 f7 3a 00 00 00 00 00 08 00 10 00 80 00 80 00 18 f7 3a 00 00 00 00 00 08 00 20 00 80 00 00 01 18 f7 3a 00 00 00 00 00 20 00 80 00 02 01 00 04 18 f7 3a 00 00 00 00 00 20 00 02 01 02 01 00 10 18 f7 3a 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: configuration_table
// Address:  0x9222f0
// Type:     config[10]
// Size:     160 bytes
// Section:  .data.rel.ro
// Initialized: Yes
// Comment:  deflate.c:126

// Raw bytes (hex): 00 00 00 00 00 00 00 00 44 ef 3a 00 00 00 00 00 04 00 04 00 08 00 04 00 70 f2 3a 00 00 00 00 00 04 00 05 00 10 00 08 00 70 f2 3a 00 00 00 00 00 04 00 06 00 20 00 20 00 70 f2 3a 00 00 00 00 00 04 00 04 00 10 00 10 00 18 f7 3a 00 00 00 00 00 08 00 10 00 20 00 20 00 18 f7 3a 00 00 00 00 00 08 00 10 00 80 00 80 00 18 f7 3a 00 00 00 00 00 08 00 20 00 80 00 00 01 18 f7 3a 00 00 00 00 00 20 00 80 00 02 01 00 04 18 f7 3a 00 00 00 00 00 20 00 02 01 02 01 00 10 18 f7 3a 00 00 00 00 00

config[10] configuration_table = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ae640` | deflateReset | — | DATA | No |
| `0x3ae848` | deflateParams | — | DATA | No |
