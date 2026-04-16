# Global `PTR_Init_0093e7e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e7e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 e9 53 00 00 00 00 00`

**Decoded Value:** `0053e930`

### C-like Declaration

```c
// Global Variable: PTR_Init_0093e7e8
// Address:  0x93e7e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 e9 53 00 00 00 00 00
// Decoded value:   0053e930

pointer PTR_Init_0093e7e8 = 0053e930;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ae74` | FxMemoryPool_c::Init | FxMemoryPool_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53e930` | FxMemoryPool_c::Init | — | — | DATA | No |
