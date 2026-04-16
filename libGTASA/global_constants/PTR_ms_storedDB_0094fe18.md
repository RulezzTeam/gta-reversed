# Global `PTR_ms_storedDB_0094fe18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fe18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 85 e2 00 00 00 00 00`

**Decoded Value:** `00e28578`

### C-like Declaration

```c
// Global Variable: PTR_ms_storedDB_0094fe18
// Address:  0x94fe18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 85 e2 00 00 00 00 00
// Decoded value:   00e28578

pointer PTR_ms_storedDB_0094fe18 = 00e28578;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f92e8` | CTxdStore::PopCurrentTxd | CTxdStore | READ | No |
| `0x7f92c0` | CTxdStore::PushCurrentTxd | CTxdStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe28578` | — | — | — | DATA | No |
