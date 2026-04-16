# Global `g_BreakablePlugin`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd326f0` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** BreakObject.cpp:195

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_BreakablePlugin
// Address:  0xd326f0
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  BreakObject.cpp:195


sdword g_BreakablePlugin;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b9b8` | — | — | DATA | No |
| `0x63a48c` | BreakObject_c::Init | BreakObject_c | READ | No |
| `0x639378` | BreakableConstructor | — | READ | No |
| `0x6393a8` | BreakableDestructor | — | READ | No |
| `0x639420` | BreakableStreamWrite | — | READ | No |
| `0x639538` | BreakableStreamRead | — | READ | No |
| `0x639770` | BreakableStreamGetSize | — | READ | No |
| `0x6397e4` | BreakablePluginAttach | — | WRITE | No |
| `0x639814` | BreakablePluginAttach | — | READ | No |
| `0x639834` | BreakablePluginAttach | — | WRITE | No |
| `0x639798` | BreakableTransfer | — | READ | No |
