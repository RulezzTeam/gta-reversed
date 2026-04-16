# Global `PTR_pthread_getspecific_00945960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945960` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 e5 e3 00 00 00 00 00`

**Decoded Value:** `00e3e598`

### C-like Declaration

```c
// Global Variable: PTR_pthread_getspecific_00945960
// Address:  0x945960
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 e5 e3 00 00 00 00 00
// Decoded value:   00e3e598

pointer PTR_pthread_getspecific_00945960 = 00e3e598;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329164` | <EXTERNAL>::pthread_getspecific | <EXTERNAL> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e598` | <EXTERNAL>::pthread_getspecific | — | — | DATA | No |
