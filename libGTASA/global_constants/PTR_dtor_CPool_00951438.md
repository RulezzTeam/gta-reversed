# Global `PTR_~CPool_00951438`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951438` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 79 64 00 00 00 00 00`

**Decoded Value:** `0064790c`

### C-like Declaration

```c
// Global Variable: PTR_~CPool_00951438
// Address:  0x951438
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 79 64 00 00 00 00 00
// Decoded value:   0064790c

pointer PTR_~CPool_00951438 = 0064790c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3368ec` | _GLOBAL__sub_I_OctTree.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x64790c` | CPool<COctTree,_COctTree>::~CPool | — | — | DATA | No |
