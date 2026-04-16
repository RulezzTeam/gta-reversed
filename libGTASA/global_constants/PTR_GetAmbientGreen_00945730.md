# Global `PTR_GetAmbientGreen_00945730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945730` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c 42 60 00 00 00 00 00`

**Decoded Value:** `0060425c`

### C-like Declaration

```c
// Global Variable: PTR_GetAmbientGreen_00945730
// Address:  0x945730
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c 42 60 00 00 00 00 00
// Decoded value:   0060425c

pointer PTR_GetAmbientGreen_00945730 = 0060425c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328d04` | CTimeCycle::GetAmbientGreen | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x60425c` | CTimeCycle::GetAmbientGreen | — | — | DATA | No |
