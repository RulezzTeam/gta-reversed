# Global `PTR_Render_009416c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9416c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 ee 53 00 00 00 00 00`

**Decoded Value:** `0053ee78`

### C-like Declaration

```c
// Global Variable: PTR_Render_009416c0
// Address:  0x9416c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 ee 53 00 00 00 00 00
// Decoded value:   0053ee78

pointer PTR_Render_009416c0 = 0053ee78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320c24` | FxSystemBP_c::Render | FxSystemBP_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53ee78` | FxSystemBP_c::Render | — | — | DATA | No |
