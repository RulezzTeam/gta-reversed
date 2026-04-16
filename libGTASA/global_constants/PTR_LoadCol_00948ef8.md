# Global `PTR_LoadCol_00948ef8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948ef8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 57 4a 00 00 00 00 00`

**Decoded Value:** `004a579c`

### C-like Declaration

```c
// Global Variable: PTR_LoadCol_00948ef8
// Address:  0x948ef8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 57 4a 00 00 00 00 00
// Decoded value:   004a579c

pointer PTR_LoadCol_00948ef8 = 004a579c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fc94` | CColStore::LoadCol | CColStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a579c` | CColStore::LoadCol | — | — | DATA | No |
