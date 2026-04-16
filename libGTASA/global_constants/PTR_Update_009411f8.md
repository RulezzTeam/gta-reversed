# Global `PTR_Update_009411f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9411f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 ee 53 00 00 00 00 00`

**Decoded Value:** `0053ee14`

### C-like Declaration

```c
// Global Variable: PTR_Update_009411f8
// Address:  0x9411f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 ee 53 00 00 00 00 00
// Decoded value:   0053ee14

pointer PTR_Update_009411f8 = 0053ee14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320294` | FxSystemBP_c::Update | FxSystemBP_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53ee14` | FxSystemBP_c::Update | — | — | DATA | No |
