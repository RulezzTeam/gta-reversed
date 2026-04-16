# Global `PTR_RQ_Command_rqReadPixels_0094ae90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ae90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 14 36 00 00 00 00 00`

**Decoded Value:** `003614bc`

### C-like Declaration

```c
// Global Variable: PTR_RQ_Command_rqReadPixels_0094ae90
// Address:  0x94ae90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 14 36 00 00 00 00 00
// Decoded value:   003614bc

pointer PTR_RQ_Command_rqReadPixels_0094ae90 = 003614bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3675c0` | RenderQueue::RenderQueue | RenderQueue | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x3614bc` | RQ_Command_rqReadPixels | — | — | DATA | No |
