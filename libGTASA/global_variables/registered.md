# Global `registered`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99aa08` |
| **Type** | `TDBArray<TextureDatabaseRuntime_*>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** batexdb.h:602

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: registered
// Address:  0x99aa08
// Type:     TDBArray<TextureDatabaseRuntime_*>
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  batexdb.h:602


TDBArray<TextureDatabaseRuntime_*> registered;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951cf8` | — | — | DATA | No |
| `0x3323f4` | _GLOBAL__sub_I_batexdb_runtime.cpp | — | WRITE | No |
| `0x3323e4` | _GLOBAL__sub_I_batexdb_runtime.cpp | — | PARAM | No |
| `0x386620` | TextureDatabaseRuntime::Register | TextureDatabaseRuntime | READ | No |
| `0x386674` | TextureDatabaseRuntime::Register | TextureDatabaseRuntime | WRITE | No |
