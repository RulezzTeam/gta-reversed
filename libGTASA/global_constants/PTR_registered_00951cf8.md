# Global `PTR_registered_00951cf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951cf8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 aa 99 00 00 00 00 00`

**Decoded Value:** `0099aa08`

### C-like Declaration

```c
// Global Variable: PTR_registered_00951cf8
// Address:  0x951cf8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 aa 99 00 00 00 00 00
// Decoded value:   0099aa08

pointer PTR_registered_00951cf8 = 0099aa08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3323e4` | _GLOBAL__sub_I_batexdb_runtime.cpp | — | READ | No |
| `0x7f8b8c` | CTxdStore::TxdStoreFindCB | CTxdStore | READ | No |
| `0x387ba8` | TextureDatabaseRuntime::ListOverrun | TextureDatabaseRuntime | READ | No |
| `0x3865f0` | TextureDatabaseRuntime::Register | TextureDatabaseRuntime | READ | No |
| `0x3866b4` | TextureDatabaseRuntime::Unregister | TextureDatabaseRuntime | READ | No |
| `0x386748` | TextureDatabaseRuntime::GetTexture | TextureDatabaseRuntime | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99aa08` | — | — | — | DATA | No |
