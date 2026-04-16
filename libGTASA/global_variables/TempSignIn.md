# Global `TempSignIn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be550` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** CloudSaves.cpp:8

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TempSignIn
// Address:  0x9be550
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CloudSaves.cpp:8


bool TempSignIn;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951b88` | — | — | DATA | No |
| `0x4420a8` | SCCloudSaveStateUpdate | — | WRITE | No |
| `0x4420bc` | SCCloudSaveStateUpdate | — | READ | No |
| `0x441c58` | IsSCCloudAvailable | — | WRITE | No |
| `0x441c70` | IsSCCloudAvailable | — | READ | No |
| `0x441da4` | UpdateCloudSaves | — | WRITE | No |
| `0x441db8` | UpdateCloudSaves | — | READ | No |
