# Global `loaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99aa18` |
| **Type** | `TDBArray<TextureDatabaseRuntime_*>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** batexdb.h:603

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: loaded
// Address:  0x99aa18
// Type:     TDBArray<TextureDatabaseRuntime_*>
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  batexdb.h:603


TDBArray<TextureDatabaseRuntime_*> loaded;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950ee8` | — | — | DATA | No |
| `0x332418` | _GLOBAL__sub_I_batexdb_runtime.cpp | — | WRITE | No |
| `0x33240c` | _GLOBAL__sub_I_batexdb_runtime.cpp | — | PARAM | No |
| `0x387970` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | READ | No |
| `0x3879c4` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | WRITE | No |
