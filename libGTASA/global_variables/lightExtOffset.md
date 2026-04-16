# Global `lightExtOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b20c` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** baworobj.cpp:152

**Plate Comment:** lightExtOffset

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lightExtOffset
// Address:  0x99b20c
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  baworobj.cpp:152


sdword lightExtOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3c8ccc` | WorldLightSync | — | READ | No |
| `0x3c8174` | WorldRemoveClumpLight | — | READ | No |
| `0x3c8598` | RpWorldAddLight | — | READ | No |
| `0x3c860c` | RpWorldRemoveLight | — | READ | No |
| `0x3c86ac` | RpLightGetWorld | — | READ | No |
| `0x3c86e4` | RpLightForAllWorldSectors | — | READ | No |
| `0x3c7f1c` | WorldAddClumpLight | — | READ | No |
| `0x3c763c` | WorldInitLightExt | — | READ | No |
| `0x3c7704` | WorldCopyLightExt | — | READ | No |
| `0x3c706c` | _rpWorldObjRegisterExtensions | — | WRITE | No |
