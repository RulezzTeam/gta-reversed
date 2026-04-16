# Global `PTR_Init_0093eda8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93eda8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 04 64 00 00 00 00 00`

**Decoded Value:** `00640438`

### C-like Declaration

```c
// Global Variable: PTR_Init_0093eda8
// Address:  0x93eda8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 04 64 00 00 00 00 00
// Decoded value:   00640438

pointer PTR_Init_0093eda8 = 00640438;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b9f4` | ProcObjectMan_c::Init | ProcObjectMan_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x640438` | ProcObjectMan_c::Init | — | — | DATA | No |
