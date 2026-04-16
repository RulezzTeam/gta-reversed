# Global `PTR_UpdateCarCount_009401d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9401d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 f8 4b 00 00 00 00 00`

**Decoded Value:** `004bf8a0`

### C-like Declaration

```c
// Global Variable: PTR_UpdateCarCount_009401d0
// Address:  0x9401d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 f8 4b 00 00 00 00 00
// Decoded value:   004bf8a0

pointer PTR_UpdateCarCount_009401d0 = 004bf8a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e244` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4bf8a0` | CCarCtrl::UpdateCarCount | — | — | DATA | No |
