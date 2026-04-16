# Global `PTR_pthread_setspecific_0093ec78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ec78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 e0 e3 00 00 00 00 00`

**Decoded Value:** `00e3e0d0`

### C-like Declaration

```c
// Global Variable: PTR_pthread_setspecific_0093ec78
// Address:  0x93ec78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 e0 e3 00 00 00 00 00
// Decoded value:   00e3e0d0

pointer PTR_pthread_setspecific_0093ec78 = 00e3e0d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b794` | <EXTERNAL>::pthread_setspecific | <EXTERNAL> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e0d0` | <EXTERNAL>::pthread_setspecific | — | — | DATA | No |
