# Global `PTR_FreePrtFromSystem_00941888`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941888` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 ee 53 00 00 00 00 00`

**Decoded Value:** `0053eef4`

### C-like Declaration

```c
// Global Variable: PTR_FreePrtFromSystem_00941888
// Address:  0x941888
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 ee 53 00 00 00 00 00
// Decoded value:   0053eef4

pointer PTR_FreePrtFromSystem_00941888 = 0053eef4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320fb4` | FxSystemBP_c::FreePrtFromSystem | FxSystemBP_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53eef4` | FxSystemBP_c::FreePrtFromSystem | — | — | DATA | No |
