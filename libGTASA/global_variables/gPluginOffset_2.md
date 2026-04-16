# Global `gPluginOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd885c0` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** NodeNamePlugin.cpp:21

**Plate Comment:** gPluginOffset

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gPluginOffset
// Address:  0xd885c0
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  NodeNamePlugin.cpp:21


sdword gPluginOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x674094` | NodeNamePluginAttach | — | WRITE | No |
| `0x6740bc` | NodeNamePluginAttach | — | READ | No |
| `0x674100` | NodeNameCopy | — | READ | No |
| `0x6740d8` | NodeNameConstructor | — | READ | No |
| `0x674180` | NodeNameStreamWrite | — | READ | No |
| `0x67413c` | NodeNameStreamRead | — | READ | No |
| `0x6741e0` | SetFrameNodeName | — | READ | No |
| `0x6741ac` | NodeNameStreamGetSize | — | READ | No |
| `0x67421c` | GetFrameNodeName | — | READ | No |
