# Global `PTR_AtomicSetup_00948858`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948858` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 b5 48 00 00 00 00 00`

**Decoded Value:** `0048b550`

### C-like Declaration

```c
// Global Variable: PTR_AtomicSetup_00948858
// Address:  0x948858
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 b5 48 00 00 00 00 00
// Decoded value:   0048b550

pointer PTR_AtomicSetup_00948858 = 0048b550;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ef54` | CCustomBuildingRenderer::AtomicSetup | CCustomBuildingRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x48b550` | CCustomBuildingRenderer::AtomicSetup | — | — | DATA | No |
