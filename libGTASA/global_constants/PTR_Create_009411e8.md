# Global `PTR_Create_009411e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9411e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 c4 63 00 00 00 00 00`

**Decoded Value:** `0063c4e4`

### C-like Declaration

```c
// Global Variable: PTR_Create_009411e8
// Address:  0x9411e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 c4 63 00 00 00 00 00
// Decoded value:   0063c4e4

pointer PTR_Create_009411e8 = 0063c4e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320274` | CObject::Create | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63c4e4` | CObject::Create | — | — | DATA | No |
