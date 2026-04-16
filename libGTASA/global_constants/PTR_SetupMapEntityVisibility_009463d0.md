# Global `PTR_SetupMapEntityVisibility_009463d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9463d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 78 5f 00 00 00 00 00`

**Decoded Value:** `005f78c8`

### C-like Declaration

```c
// Global Variable: PTR_SetupMapEntityVisibility_009463d0
// Address:  0x9463d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 78 5f 00 00 00 00 00
// Decoded value:   005f78c8

pointer PTR_SetupMapEntityVisibility_009463d0 = 005f78c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a644` | CRenderer::SetupMapEntityVisibility | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f78c8` | CRenderer::SetupMapEntityVisibility | — | — | DATA | No |
