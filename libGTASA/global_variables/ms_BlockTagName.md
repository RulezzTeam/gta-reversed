# Global `ms_BlockTagName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cafc` |
| **Type** | `char[6]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 6 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:225

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `42 4c 4f 43 4b 00`

**Decoded Value:** `BLOCK`

### C-like Declaration

```c
// Global Variable: ms_BlockTagName
// Address:  0x98cafc
// Type:     char[6]
// Size:     6 bytes
// Section:  .data
// Initialized: Yes
// Comment:  GenericGameStorage.h:225

// Raw bytes (hex): 42 4c 4f 43 4b 00
// Decoded value:   BLOCK

const char* ms_BlockTagName = "BLOCK";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94db58` | — | — | DATA | No |
| `0x674ba0` | CGenericGameStorage::GenericLoad | CGenericGameStorage | PARAM | No |
| `0x67446c` | CGenericGameStorage::GenericSave | CGenericGameStorage | PARAM | No |
