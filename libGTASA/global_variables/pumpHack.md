# Global `pumpHack`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2878` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Main.cpp:4039

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pumpHack
// Address:  0xcc2878
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Main.cpp:4039


bool pumpHack;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b308` | — | — | DATA | No |
| `0x5d92ac` | Pump_SwapBuffers | — | WRITE | No |
| `0x5d92b8` | Pump_SwapBuffers | — | WRITE | No |
| `0x5d8f58` | Idle | — | READ | No |
| `0x5d8f70` | Idle | — | READ | No |
| `0x5d90bc` | Idle | — | READ | No |
| `0x386a2c` | TextureDatabaseRuntime::RenderingTextureEntry | TextureDatabaseRuntime | READ | No |
