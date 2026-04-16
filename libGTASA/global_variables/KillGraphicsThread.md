# Global `KillGraphicsThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a230` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** RenderQueue.cpp:45

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: KillGraphicsThread
// Address:  0x99a230
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RenderQueue.cpp:45


bool KillGraphicsThread;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ef98` | — | — | DATA | No |
| `0x36799c` | GraphicsThread | — | READ | No |
| `0x367c1c` | GraphicsThread | — | READ | No |
| `0x367d10` | RenderQueue::Kill | RenderQueue | WRITE | No |
