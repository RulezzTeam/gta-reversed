# Global `PTR_Render_009402d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9402d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 05 7d 00 00 00 00 00`

**Decoded Value:** `007d05a0`

### C-like Declaration

```c
// Global Variable: PTR_Render_009402d8
// Address:  0x9402d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 05 7d 00 00 00 00 00
// Decoded value:   007d05a0

pointer PTR_Render_009402d8 = 007d05a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e454` | CGlass::Render | CGlass | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7d05a0` | CGlass::Render | — | — | DATA | No |
