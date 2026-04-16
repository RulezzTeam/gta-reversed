# Global `PTR_StartNewInterior_00949bd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949bd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 0d 4e 00 00 00 00 00`

**Decoded Value:** `004e0d68`

### C-like Declaration

```c
// Global Variable: PTR_StartNewInterior_00949bd8
// Address:  0x949bd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 0d 4e 00 00 00 00 00
// Decoded value:   004e0d68

pointer PTR_StartNewInterior_00949bd8 = 004e0d68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331654` | CPathFind::StartNewInterior | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4e0d68` | CPathFind::StartNewInterior | — | — | DATA | No |
