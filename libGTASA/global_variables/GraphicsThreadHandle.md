# Global `GraphicsThreadHandle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a218` |
| **Type** | `OSThreadHandle` |
| **Section** | `.bss` |
| **Base Type** | `void *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RenderQueue.cpp:42

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GraphicsThreadHandle
// Address:  0x99a218
// Type:     OSThreadHandle
// Base type: void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RenderQueue.cpp:42


void * GraphicsThreadHandle;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a3d8` | — | — | DATA | No |
| `0x367cc4` | RenderQueue::Initialize | RenderQueue | WRITE | No |
| `0x367d08` | RenderQueue::Kill | RenderQueue | READ | No |
| `0x367d18` | RenderQueue::Kill | RenderQueue | READ | No |
| `0x367d24` | RenderQueue::Kill | RenderQueue | WRITE | No |
