# Global `PTR_LoadObjectInstance_00949898`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949898` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c 20 5d 00 00 00 00 00`

**Decoded Value:** `005d206c`

### C-like Declaration

```c
// Global Variable: PTR_LoadObjectInstance_00949898
// Address:  0x949898
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c 20 5d 00 00 00 00 00
// Decoded value:   005d206c

pointer PTR_LoadObjectInstance_00949898 = 005d206c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330fd4` | CFileLoader::LoadObjectInstance | CFileLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d206c` | CFileLoader::LoadObjectInstance | — | — | DATA | No |
