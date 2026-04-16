# Global `PTR_PushCurrentTxd_0093e6d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e6d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 92 7f 00 00 00 00 00`

**Decoded Value:** `007f92a8`

### C-like Declaration

```c
// Global Variable: PTR_PushCurrentTxd_0093e6d0
// Address:  0x93e6d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 92 7f 00 00 00 00 00
// Decoded value:   007f92a8

pointer PTR_PushCurrentTxd_0093e6d0 = 007f92a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ac44` | CTxdStore::PushCurrentTxd | CTxdStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f92a8` | CTxdStore::PushCurrentTxd | — | — | DATA | No |
