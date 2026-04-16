# Global `storedTexels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99aa28` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** batexdb.h:613

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: storedTexels
// Address:  0x99aa28
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  batexdb.h:613


uint storedTexels;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aeb0` | — | — | DATA | No |
| `0x387a34` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | READ | No |
| `0x387a40` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | WRITE | No |
| `0x385d78` | TextureDatabaseRuntime::FullyLoad | TextureDatabaseRuntime | READ | No |
| `0x385d80` | TextureDatabaseRuntime::FullyLoad | TextureDatabaseRuntime | WRITE | No |
| `0x385e20` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | READ | No |
| `0x385ea4` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | READ | No |
| `0x385eac` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | WRITE | No |
| `0x385fc4` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | READ | No |
| `0x385fcc` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | WRITE | No |
| `0x385794` | TextureDatabaseRuntime::GetRWTexture | TextureDatabaseRuntime | READ | No |
| `0x38579c` | TextureDatabaseRuntime::GetRWTexture | TextureDatabaseRuntime | WRITE | No |
