# Global `PTR_Load_00948f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948f20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 d5 76 00 00 00 00 00`

**Decoded Value:** `0076d5f4`

### C-like Declaration

```c
// Global Variable: PTR_Load_00948f20
// Address:  0x948f20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 d5 76 00 00 00 00 00
// Decoded value:   0076d5f4

pointer PTR_Load_00948f20 = 0076d5f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fce4` | CText::Load | CText | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x76d5f4` | CText::Load | — | — | DATA | No |
