# Global `PTR_SetPedInCarDirect_0093e990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e990` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 b0 71 00 00 00 00 00`

**Decoded Value:** `0071b044`

### C-like Declaration

```c
// Global Variable: PTR_SetPedInCarDirect_0093e990
// Address:  0x93e990
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 b0 71 00 00 00 00 00
// Decoded value:   0071b044

pointer PTR_SetPedInCarDirect_0093e990 = 0071b044;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b1c4` | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x71b044` | CCarEnterExit::SetPedInCarDirect | — | — | DATA | No |
