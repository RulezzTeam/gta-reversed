# Global `PTR_Create_00946de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946de0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 90 7f 00 00 00 00 00`

**Decoded Value:** `007f90a8`

### C-like Declaration

```c
// Global Variable: PTR_Create_00946de0
// Address:  0x946de0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 90 7f 00 00 00 00 00
// Decoded value:   007f90a8

pointer PTR_Create_00946de0 = 007f90a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ba64` | CTxdStore::Create | CTxdStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f90a8` | CTxdStore::Create | — | — | DATA | No |
