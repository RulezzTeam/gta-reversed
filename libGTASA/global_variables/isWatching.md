# Global `isWatching`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be6ea` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** CloudSaves.cpp:119

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: isWatching
// Address:  0x9be6ea
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CloudSaves.cpp:119


bool isWatching;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e218` | — | — | DATA | No |
| `0x441f08` | AddSCCloudWatch | — | READ | No |
| `0x441f1c` | AddSCCloudWatch | — | WRITE | No |
