# Global `PTR_operator*=_009497d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9497d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 e1 34 00 00 00 00 00`

**Decoded Value:** `0034e184`

### C-like Declaration

```c
// Global Variable: PTR_operator*=_009497d0
// Address:  0x9497d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 e1 34 00 00 00 00 00
// Decoded value:   0034e184

pointer PTR_operator*=_009497d0 = 0034e184;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330e44` | RQMatrix::operator*= | RQMatrix | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x34e184` | RQMatrix::operator*= | — | — | DATA | No |
