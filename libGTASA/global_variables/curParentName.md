# Global `curParentName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99aa2c` |
| **Type** | `char[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** batexdb.h:604

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curParentName
// Address:  0x99aa2c
// Type:     char[64]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  batexdb.h:604


char[64] curParentName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9502f0` | — | — | DATA | No |
| `0x7f927c` | CTxdStore::SetCurrentTxd | CTxdStore | PARAM | No |
| `0x7f933c` | CTxdStore::PopCurrentTxd | CTxdStore | PARAM | No |
| `0x386850` | TextureDatabaseRuntime::GetTexture | TextureDatabaseRuntime | READ | No |
| `0x38685c` | TextureDatabaseRuntime::GetTexture | TextureDatabaseRuntime | PARAM | No |
