# Global `PTR_SetCurrentScanCode_00940ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940ea0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 ea 48 00 00 00 00 00`

**Decoded Value:** `0048ea38`

### C-like Declaration

```c
// Global Variable: PTR_SetCurrentScanCode_00940ea0
// Address:  0x940ea0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 ea 48 00 00 00 00 00
// Decoded value:   0048ea38

pointer PTR_SetCurrentScanCode_00940ea0 = 0048ea38;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31fbe4` | CGrassRenderer::SetCurrentScanCode | CGrassRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x48ea38` | CGrassRenderer::SetCurrentScanCode | — | — | DATA | No |
