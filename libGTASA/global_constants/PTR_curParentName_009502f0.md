# Global `PTR_curParentName_009502f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9502f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c aa 99 00 00 00 00 00`

**Decoded Value:** `0099aa2c`

### C-like Declaration

```c
// Global Variable: PTR_curParentName_009502f0
// Address:  0x9502f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c aa 99 00 00 00 00 00
// Decoded value:   0099aa2c

pointer PTR_curParentName_009502f0 = 0099aa2c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f927c` | CTxdStore::SetCurrentTxd | CTxdStore | READ | No |
| `0x7f933c` | CTxdStore::PopCurrentTxd | CTxdStore | READ | No |
| `0x38684c` | TextureDatabaseRuntime::GetTexture | TextureDatabaseRuntime | READ | No |
| `0x38685c` | TextureDatabaseRuntime::GetTexture | TextureDatabaseRuntime | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99aa2c` | — | — | — | DATA | No |
