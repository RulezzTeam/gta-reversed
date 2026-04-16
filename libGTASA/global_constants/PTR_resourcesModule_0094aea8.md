# Global `PTR_resourcesModule_0094aea8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aea8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 a8 99 00 00 00 00 00`

**Decoded Value:** `0099a8d0`

### C-like Declaration

```c
// Global Variable: PTR_resourcesModule_0094aea8
// Address:  0x94aea8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 a8 99 00 00 00 00 00
// Decoded value:   0099a8d0

pointer PTR_resourcesModule_0094aea8 = 0099a8d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3cc034` | openglWorldSectorAllInOneNode | — | READ | No |
| `0x3cb690` | _rxOpenGLDefaultAtomicAllInOneNode | — | READ | No |
| `0x380060` | _rwResourcesOpen | — | READ | No |
| `0x3800c0` | _rwResourcesClose | — | READ | No |
| `0x380100` | RwResourcesEmptyArena | — | READ | No |
| `0x380268` | RwResourcesFreeResEntry | — | READ | No |
| `0x3802c8` | _rwResourcesPurge | — | READ | No |
| `0x380380` | RwResourcesAllocateResEntry | — | READ | No |
| `0x380564` | RwResourcesSetArenaSize | — | READ | No |
| `0x38067c` | RwResourcesGetArenaUsage | — | READ | No |
| `0x38065c` | RwResourcesGetArenaSize | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99a8d0` | — | — | — | DATA | No |
