# Global `PTR_GetSprint_009418b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9418b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 f1 5d 00 00 00 00 00`

**Decoded Value:** `005df100`

### C-like Declaration

```c
// Global Variable: PTR_GetSprint_009418b8
// Address:  0x9418b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 f1 5d 00 00 00 00 00
// Decoded value:   005df100

pointer PTR_GetSprint_009418b8 = 005df100;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321014` | CPad::GetSprint | CPad | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5df100` | CPad::GetSprint | — | — | DATA | No |
