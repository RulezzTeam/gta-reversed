# Global `PTR_SetInitialState_009435e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9435e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 11 5f 00 00 00 00 00`

**Decoded Value:** `005f119c`

### C-like Declaration

```c
// Global Variable: PTR_SetInitialState_009435e0
// Address:  0x9435e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 11 5f 00 00 00 00 00
// Decoded value:   005f119c

pointer PTR_SetInitialState_009435e0 = 005f119c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324a64` | CPlayerPedData::SetInitialState | CPlayerPedData | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f119c` | CPlayerPedData::SetInitialState | — | — | DATA | No |
