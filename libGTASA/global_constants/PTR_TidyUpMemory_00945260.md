# Global `PTR_TidyUpMemory_00945260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945260` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 60 5d 00 00 00 00 00`

**Decoded Value:** `005d601c`

### C-like Declaration

```c
// Global Variable: PTR_TidyUpMemory_00945260
// Address:  0x945260
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 60 5d 00 00 00 00 00
// Decoded value:   005d601c

pointer PTR_TidyUpMemory_00945260 = 005d601c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328364` | CGame::TidyUpMemory | CGame | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d601c` | CGame::TidyUpMemory | — | — | DATA | No |
