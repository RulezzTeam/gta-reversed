# Global `PTR_MaterialRemapDirtCB_0094bed8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bed8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 b4 48 00 00 00 00 00`

**Decoded Value:** `0048b408`

### C-like Declaration

```c
// Global Variable: PTR_MaterialRemapDirtCB_0094bed8
// Address:  0x94bed8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 b4 48 00 00 00 00 00
// Decoded value:   0048b408

pointer PTR_MaterialRemapDirtCB_0094bed8 = 0048b408;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48b488` | CCarFXRenderer::AtomicRemapDirtCB | CCarFXRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x48b408` | CCarFXRenderer::MaterialRemapDirtCB | — | — | DATA | No |
