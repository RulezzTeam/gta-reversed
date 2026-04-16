# Global `currentLoops`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4eb4` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ANDMovie.cpp:10

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: currentLoops
// Address:  0x9b4eb4
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDMovie.cpp:10


int currentLoops;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c2b8` | — | — | DATA | No |
| `0x4203ec` | OS_MoviePlayinWindow | — | WRITE | No |
| `0x4205dc` | OS_MovieIsPlaying | — | READ | No |
| `0x41ff94` | OS_MoviePlay | — | WRITE | No |
