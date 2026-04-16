# Global `texelOverrun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99aa84` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** batexdb_runtime.cpp:745

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: texelOverrun
// Address:  0x99aa84
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  batexdb_runtime.cpp:745


int texelOverrun;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x385e18` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | READ | No |
| `0x386034` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | WRITE | No |
