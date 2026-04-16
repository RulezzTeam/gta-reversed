# Global `_DYNAMIC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93d580` |
| **Type** | `Elf64_Dyn_AARCH64[35]` |
| **Section** | `.dynamic` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 560 bytes |

## Comments

**EOL Comment:** DT_NEEDED - Name of needed library

**Memory Block Comment:** SHT_DYNAMIC  [0x83d580 - 0x83d7ef]

## Value & Representation

**Hex Dump:** `01 00 00 00 00 00 00 00 52 ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 5e ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 6c ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 74 ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 7c ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 86 ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 90 ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 9d ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 ac ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 bb ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 c8 ba 0c 00 00 00 00 00 0e 00 00 00 00 00 00 00 06 bb 0c 00 00 00 00 00 19 00 00 00 00 00 00 00 58 19 82 00 00 00 00 00 1b 00 00 00 00 00 00 00 a8 04 00 00 00 00 00 00 1a 00 00 00 00 00 00 00 00 1e 82 00 00 00 00 00 1c 00 00 00 00 00 00 00 18 00 00 00 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: _DYNAMIC
// Address:  0x93d580
// Type:     Elf64_Dyn_AARCH64[35]
// Size:     560 bytes
// Section:  .dynamic
// Initialized: Yes
// Comment:  DT_NEEDED - Name of needed library

// Raw bytes (hex): 01 00 00 00 00 00 00 00 52 ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 5e ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 6c ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 74 ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 7c ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 86 ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 90 ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 9d ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 ac ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 bb ba 0c 00 00 00 00 00 01 00 00 00 00 00 00 00 c8 ba 0c 00 00 00 00 00 0e 00 00 00 00 00 00 00 06 bb 0c 00 00 00 00 00 19 00 00 00 00 00 00 00 58 19 82 00 00 00 00 00 1b 00 00 00 00 00 00 00 a8 04 00 00 00 00 00 00 1a 00 00 00 00 00 00 00 00 1e 82 00 00 00 00 00 1c 00 00 00 00 00 00 00 18 00 00 00 00 00 00 00 ...

Elf64_Dyn_AARCH64[35] _DYNAMIC = 0x0100000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x1000c0` | — | — | DATA | No |
| `0x410` | — | — | DATA | No |
