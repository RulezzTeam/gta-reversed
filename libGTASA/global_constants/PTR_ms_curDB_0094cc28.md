# Global `PTR_ms_curDB_0094cc28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cc28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 85 e2 00 00 00 00 00`

**Decoded Value:** `00e28570`

### C-like Declaration

```c
// Global Variable: PTR_ms_curDB_0094cc28
// Address:  0x94cc28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 85 e2 00 00 00 00 00
// Decoded value:   00e28570

pointer PTR_ms_curDB_0094cc28 = 00e28570;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f923c` | CTxdStore::SetCurrentTxd | CTxdStore | READ | No |
| `0x7f92ec` | CTxdStore::PopCurrentTxd | CTxdStore | READ | No |
| `0x7f92ac` | CTxdStore::PushCurrentTxd | CTxdStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe28570` | — | — | — | DATA | No |
