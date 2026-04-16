# Global `PTR_CarTypesCollected_009518a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9518a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 55 a8 00 00 00 00 00`

**Decoded Value:** `00a8558c`

### C-like Declaration

```c
// Global Variable: PTR_CarTypesCollected_009518a8
// Address:  0x9518a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 55 a8 00 00 00 00 00
// Decoded value:   00a8558c

pointer PTR_CarTypesCollected_009518a8 = 00a8558c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3e90` | CGarages::Init | CGarages | READ | No |
| `0x67d290` | CGarages::Load | CGarages | READ | No |
| `0x67cf50` | CGarages::Save | CGarages | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa8558c` | — | — | — | DATA | No |
