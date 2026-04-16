# Global `PTR_PopCurrentTxd_00944b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944b60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 92 7f 00 00 00 00 00`

**Decoded Value:** `007f92d4`

### C-like Declaration

```c
// Global Variable: PTR_PopCurrentTxd_00944b60
// Address:  0x944b60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 92 7f 00 00 00 00 00
// Decoded value:   007f92d4

pointer PTR_PopCurrentTxd_00944b60 = 007f92d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327564` | CTxdStore::PopCurrentTxd | CTxdStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f92d4` | CTxdStore::PopCurrentTxd | — | — | DATA | No |
