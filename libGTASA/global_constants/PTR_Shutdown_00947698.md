# Global `PTR_Shutdown_00947698`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947698` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c b0 48 00 00 00 00 00`

**Decoded Value:** `0048b09c`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00947698
// Address:  0x947698
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c b0 48 00 00 00 00 00
// Decoded value:   0048b09c

pointer PTR_Shutdown_00947698 = 0048b09c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32cbd4` | CCarFXRenderer::Shutdown | CCarFXRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x48b09c` | CCarFXRenderer::Shutdown | — | — | DATA | No |
