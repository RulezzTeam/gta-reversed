# Global `resourcesModule`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a8d0` |
| **Type** | `RwModuleInfo` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** baresour.cpp:56

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: resourcesModule
// Address:  0x99a8d0
// Type:     RwModuleInfo
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  baresour.cpp:56


RwModuleInfo resourcesModule;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 30 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aea8` | — | — | DATA | No |
| `0x3cc040` | openglWorldSectorAllInOneNode | — | READ | No |
| `0x3cc058` | openglWorldSectorAllInOneNode | — | READ | No |
| `0x3cb69c` | _rxOpenGLDefaultAtomicAllInOneNode | — | READ | No |
| `0x3cb6b4` | _rxOpenGLDefaultAtomicAllInOneNode | — | READ | No |
| `0x380064` | _rwResourcesOpen | — | WRITE | No |
| `0x380108` | RwResourcesEmptyArena | — | READ | No |
| `0x38011c` | RwResourcesEmptyArena | — | READ | No |
| `0x380170` | RwResourcesEmptyArena | — | READ | No |
| `0x3801a8` | RwResourcesEmptyArena | — | READ | No |
| `0x3801bc` | RwResourcesEmptyArena | — | READ | No |
| `0x3801d4` | RwResourcesEmptyArena | — | READ | No |
| `0x3801e8` | RwResourcesEmptyArena | — | READ | No |
| `0x3801fc` | RwResourcesEmptyArena | — | READ | No |
| `0x380274` | RwResourcesFreeResEntry | — | READ | No |
| `0x3802d0` | _rwResourcesPurge | — | READ | No |
| `0x38032c` | _rwResourcesPurge | — | READ | No |
| `0x38033c` | _rwResourcesPurge | — | READ | No |
| `0x38034c` | _rwResourcesPurge | — | READ | No |
| `0x380390` | RwResourcesAllocateResEntry | — | READ | No |
| `0x38048c` | RwResourcesAllocateResEntry | — | READ | No |
| `0x3804a4` | RwResourcesAllocateResEntry | — | READ | No |
| `0x3804d8` | RwResourcesAllocateResEntry | — | READ | No |
| `0x38042c` | RwResourcesAllocateResEntry | — | READ | No |
| `0x380458` | RwResourcesAllocateResEntry | — | READ | No |
| `0x380578` | RwResourcesSetArenaSize | — | READ | No |
| `0x3805ec` | RwResourcesSetArenaSize | — | READ | No |
| `0x380684` | RwResourcesGetArenaUsage | — | READ | No |
| `0x380664` | RwResourcesGetArenaSize | — | READ | No |
