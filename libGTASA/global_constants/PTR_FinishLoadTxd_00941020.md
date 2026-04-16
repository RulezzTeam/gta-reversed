# Global `PTR_FinishLoadTxd_00941020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941020` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 90 7f 00 00 00 00 00`

**Decoded Value:** `007f90a0`

### C-like Declaration

```c
// Global Variable: PTR_FinishLoadTxd_00941020
// Address:  0x941020
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 90 7f 00 00 00 00 00
// Decoded value:   007f90a0

pointer PTR_FinishLoadTxd_00941020 = 007f90a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31fee4` | CTxdStore::FinishLoadTxd | CTxdStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f90a0` | CTxdStore::FinishLoadTxd | — | — | DATA | No |
