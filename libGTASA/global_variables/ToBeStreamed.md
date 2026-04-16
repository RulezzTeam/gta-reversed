# Global `ToBeStreamed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9053c` |
| **Type** | `UInt8[8][8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** pathfind.cpp:6050

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ToBeStreamed
// Address:  0xa9053c
// Type:     UInt8[8][8]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pathfind.cpp:6050


UInt8[8][8] ToBeStreamed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f358` | — | — | DATA | No |
| `0x4e0b70` | CPathFind::LoadSceneForPathNodes | CPathFind | WRITE | No |
| `0x4e0c00` | CPathFind::LoadSceneForPathNodes | CPathFind | READ | No |
| `0x4e0284` | CPathFind::UpdateStreaming | CPathFind | WRITE | No |
| `0x4e07c4` | CPathFind::UpdateStreaming | CPathFind | READ | No |
