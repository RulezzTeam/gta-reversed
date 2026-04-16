# Global `PTR_IsWithinArea_0093f3d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f3d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc c0 5e 00 00 00 00 00`

**Decoded Value:** `005ec0fc`

### C-like Declaration

```c
// Global Variable: PTR_IsWithinArea_0093f3d8
// Address:  0x93f3d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc c0 5e 00 00 00 00 00
// Decoded value:   005ec0fc

pointer PTR_IsWithinArea_0093f3d8 = 005ec0fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c654` | CPlaceable::IsWithinArea | CPlaceable | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5ec0fc` | CPlaceable::IsWithinArea | — | — | DATA | No |
