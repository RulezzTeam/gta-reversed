# Global `memFuncs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f870` |
| **Type** | `RwMemoryFunctions` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** osw.cpp:493

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `68 7a 7f 00 00 00 00 00 64 7a 7f 00 00 00 00 00 6c 7a 7f 00 00 00 00 00 70 7a 7f 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: memFuncs
// Address:  0x98f870
// Type:     RwMemoryFunctions
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  osw.cpp:493

// Raw bytes (hex): 68 7a 7f 00 00 00 00 00 64 7a 7f 00 00 00 00 00 6c 7a 7f 00 00 00 00 00 70 7a 7f 00 00 00 00 00

RwMemoryFunctions memFuncs = 0x687a7f0000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x80a928` | psGetMemoryFunctions | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f7a68` | CMemoryMgr::Malloc | — | — | DATA | No |
