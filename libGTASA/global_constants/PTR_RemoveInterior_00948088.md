# Global `PTR_RemoveInterior_00948088`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948088` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 1c 4e 00 00 00 00 00`

**Decoded Value:** `004e1cac`

### C-like Declaration

```c
// Global Variable: PTR_RemoveInterior_00948088
// Address:  0x948088
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 1c 4e 00 00 00 00 00
// Decoded value:   004e1cac

pointer PTR_RemoveInterior_00948088 = 004e1cac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32dfb4` | CPathFind::RemoveInterior | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4e1cac` | CPathFind::RemoveInterior | — | — | DATA | No |
