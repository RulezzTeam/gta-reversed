# Global `RpHAnimAtomicGlobals`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9944b0` |
| **Type** | `RpHAnimAtomicGlobalVars` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** rphanim.cpp:250

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RpHAnimAtomicGlobals
// Address:  0x9944b0
// Type:     RpHAnimAtomicGlobalVars
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  rphanim.cpp:250


RpHAnimAtomicGlobalVars RpHAnimAtomicGlobals;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b900` | — | — | DATA | No |
| `0x3558d0` | RpHAnimHierarchyAttach | — | READ | No |
| `0x355960` | HAnimFramesLinkToHierarchy | — | READ | No |
| `0x355a28` | RpHAnimHierarchyAttachFrameIndex | — | READ | No |
| `0x355ac8` | HAnimFrameLinkToHierarchy | — | READ | No |
| `0x355b78` | RpHAnimFrameSetHierarchy | — | READ | No |
| `0x355ba8` | RpHAnimFrameGetHierarchy | — | READ | No |
| `0x355bc0` | RpHAnimFrameSetID | — | READ | No |
| `0x355bdc` | RpHAnimFrameGetID | — | READ | No |
| `0x355240` | HAnimWrite | — | READ | No |
| `0x355354` | HAnimSize | — | READ | No |
| `0x355560` | RpHAnimHierarchyDestroy | — | READ | No |
| `0x354b90` | RpHAnimPluginAttach | — | WRITE | No |
| `0x354ba8` | RpHAnimPluginAttach | — | READ | No |
| `0x354cf0` | HAnimConstructor | — | READ | No |
| `0x354d24` | HAnimDestructor | — | READ | No |
| `0x354ddc` | HAnimDestructor | — | READ | No |
| `0x354e34` | HAnimCopy | — | READ | No |
| `0x355000` | HAnimRead | — | READ | No |
