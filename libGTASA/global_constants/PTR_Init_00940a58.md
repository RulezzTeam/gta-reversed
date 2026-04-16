# Global `PTR_Init_00940a58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940a58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc b3 4d 00 00 00 00 00`

**Decoded Value:** `004db3dc`

### C-like Declaration

```c
// Global Variable: PTR_Init_00940a58
// Address:  0x940a58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc b3 4d 00 00 00 00 00
// Decoded value:   004db3dc

pointer PTR_Init_00940a58 = 004db3dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f354` | CPathFind::Init | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4db3dc` | CPathFind::Init | — | — | DATA | No |
