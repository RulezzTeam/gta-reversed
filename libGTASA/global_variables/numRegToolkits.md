# Global `numRegToolkits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a960` |
| **Type** | `RwUInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** batkreg.cpp:54

**Plate Comment:** numRegToolkits

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: numRegToolkits
// Address:  0x99a960
// Type:     RwUInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  batkreg.cpp:54


dword numRegToolkits;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3813b4` | _rwPluginRegistryOpen | — | WRITE | No |
| `0x38141c` | _rwPluginRegistryClose | — | READ | No |
| `0x381474` | _rwPluginRegistryClose | — | READ | No |
| `0x381628` | _rwPluginRegistryAddPlugin | — | READ | No |
| `0x381684` | _rwPluginRegistryAddPlugin | — | READ | No |
| `0x381740` | _rwPluginRegistryAddPlugin | — | READ | No |
| `0x38174c` | _rwPluginRegistryAddPlugin | — | WRITE | No |
