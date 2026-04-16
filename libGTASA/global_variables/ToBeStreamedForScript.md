# Global `ToBeStreamedForScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9057c` |
| **Type** | `UInt8[8][8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** pathfind.cpp:6051

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ToBeStreamedForScript
// Address:  0xa9057c
// Type:     UInt8[8][8]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pathfind.cpp:6051


UInt8[8][8] ToBeStreamedForScript;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f2a8` | — | — | DATA | No |
| `0x4e0294` | CPathFind::UpdateStreaming | CPathFind | WRITE | No |
| `0x4e07d4` | CPathFind::UpdateStreaming | CPathFind | READ | No |
