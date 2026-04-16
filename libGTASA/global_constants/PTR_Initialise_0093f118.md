# Global `PTR_Initialise_0093f118`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f118` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 50 4a 00 00 00 00 00`

**Decoded Value:** `004a50c8`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_0093f118
// Address:  0x93f118
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 50 4a 00 00 00 00 00
// Decoded value:   004a50c8

pointer PTR_Initialise_0093f118 = 004a50c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c0d4` | CColStore::Initialise | CColStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a50c8` | CColStore::Initialise | — | — | DATA | No |
