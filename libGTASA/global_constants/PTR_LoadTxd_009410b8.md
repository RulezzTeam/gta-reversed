# Global `PTR_LoadTxd_009410b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9410b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 8f 7f 00 00 00 00 00`

**Decoded Value:** `007f8fdc`

### C-like Declaration

```c
// Global Variable: PTR_LoadTxd_009410b8
// Address:  0x9410b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 8f 7f 00 00 00 00 00
// Decoded value:   007f8fdc

pointer PTR_LoadTxd_009410b8 = 007f8fdc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320014` | CTxdStore::LoadTxd | CTxdStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f8fdc` | CTxdStore::LoadTxd | — | — | DATA | No |
