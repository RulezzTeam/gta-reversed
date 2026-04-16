# Global `PTR_PreRender_00948850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948850` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 4c 5f 00 00 00 00 00`

**Decoded Value:** `005f4ccc`

### C-like Declaration

```c
// Global Variable: PTR_PreRender_00948850
// Address:  0x948850
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 4c 5f 00 00 00 00 00
// Decoded value:   005f4ccc

pointer PTR_PreRender_00948850 = 005f4ccc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ef44` | CRenderer::PreRender | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f4ccc` | CRenderer::PreRender | — | — | DATA | No |
