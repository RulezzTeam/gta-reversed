# Global `PTR_DisableRandomTrains_00943320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943320` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 2f 7a 00 00 00 00 00`

**Decoded Value:** `007a2f94`

### C-like Declaration

```c
// Global Variable: PTR_DisableRandomTrains_00943320
// Address:  0x943320
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 2f 7a 00 00 00 00 00
// Decoded value:   007a2f94

pointer PTR_DisableRandomTrains_00943320 = 007a2f94;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3244e4` | CTrain::DisableRandomTrains | CTrain | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a2f94` | CTrain::DisableRandomTrains | — | — | DATA | No |
