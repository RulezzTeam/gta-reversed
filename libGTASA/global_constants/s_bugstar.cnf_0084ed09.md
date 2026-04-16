# Global `s_bugstar.cnf_0084ed09`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84ed09` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `62 75 67 73 74 61 72 2e 63 6e 66 00`

**Decoded Value:** `bugstar.cnf`

### C-like Declaration

```c
// Global Variable: s_bugstar.cnf_0084ed09
// Address:  0x84ed09
// Type:     string
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 62 75 67 73 74 61 72 2e 63 6e 66 00
// Decoded value:   bugstar.cnf

const char* s_bugstar.cnf_0084ed09 = "bugstar.cnf";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59e784` | CBugstarPC::ReadConfigData | CBugstarPC | PARAM | No |
