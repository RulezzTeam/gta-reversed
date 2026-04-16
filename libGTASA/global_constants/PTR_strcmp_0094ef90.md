# Global `PTR_strcmp_0094ef90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ef90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 e5 e3 00 00 00 00 00`

**Decoded Value:** `00e3e558`

### C-like Declaration

```c
// Global Variable: PTR_strcmp_0094ef90
// Address:  0x94ef90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 e5 e3 00 00 00 00 00
// Decoded value:   00e3e558

pointer PTR_strcmp_0094ef90 = 00e3e558;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x382cb8` | _rwStringOpen | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e558` | <EXTERNAL>::strcmp | — | — | DATA | No |
