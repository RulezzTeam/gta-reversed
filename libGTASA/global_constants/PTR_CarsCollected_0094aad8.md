# Global `PTR_CarsCollected_0094aad8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aad8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 55 a8 00 00 00 00 00`

**Decoded Value:** `00a85580`

### C-like Declaration

```c
// Global Variable: PTR_CarsCollected_0094aad8
// Address:  0x94aad8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 55 a8 00 00 00 00 00
// Decoded value:   00a85580

pointer PTR_CarsCollected_0094aad8 = 00a85580;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3e6c` | CGarages::Init | CGarages | READ | No |
| `0x67d260` | CGarages::Load | CGarages | READ | No |
| `0x67cecc` | CGarages::Save | CGarages | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa85580` | — | — | — | DATA | No |
