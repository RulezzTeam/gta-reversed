# Global `PTR_Identity_0094e4d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e4d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 24 95 00 00 00 00 00`

**Decoded Value:** `0095249c`

### C-like Declaration

```c
// Global Variable: PTR_Identity_0094e4d8
// Address:  0x94e4d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 24 95 00 00 00 00 00
// Decoded value:   0095249c

pointer PTR_Identity_0094e4d8 = 0095249c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34818c` | emu_SetTextureMatrixEnabled | — | READ | No |
| `0x34e1a8` | RQMatrix::operator*= | RQMatrix | READ | No |
| `0x34da44` | emu_glLoadIdentity | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95249c` | — | — | — | DATA | No |
