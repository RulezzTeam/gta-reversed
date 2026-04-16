# Global `AND_AppInitialized`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4e81` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** ANDMain.cpp:21

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AND_AppInitialized
// Address:  0x9b4e81
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDMain.cpp:21


bool AND_AppInitialized;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950b38` | — | — | DATA | No |
| `0x4335f0` | Java_com_wardrumstudios_utils_WarMedia_NativeNotifyNetworkChange | — | READ | No |
| `0x41f23c` | NVEventAppMain | — | WRITE | No |
