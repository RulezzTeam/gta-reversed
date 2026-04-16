# Global `PTR_Shutdown_00944098`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944098` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 ea 48 00 00 00 00 00`

**Decoded Value:** `0048ea34`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00944098
// Address:  0x944098
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 ea 48 00 00 00 00 00
// Decoded value:   0048ea34

pointer PTR_Shutdown_00944098 = 0048ea34;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325fd4` | CGrassRenderer::Shutdown | CGrassRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x48ea34` | CGrassRenderer::Shutdown | — | — | DATA | No |
