# Global `bDontBuildPaths`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8b668` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** pathfind.cpp:66

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDontBuildPaths
// Address:  0xa8b668
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pathfind.cpp:66


bool bDontBuildPaths;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950b78` | — | — | DATA | No |
| `0x6512c8` | CColAccel::startCache | CColAccel | READ | No |
| `0x65ee98` | CStreaming::ReadIniFile | CStreaming | WRITE | No |
