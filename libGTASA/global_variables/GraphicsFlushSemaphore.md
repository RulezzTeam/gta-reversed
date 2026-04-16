# Global `GraphicsFlushSemaphore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a220` |
| **Type** | `OSSemaphore` |
| **Section** | `.bss` |
| **Base Type** | `void *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RenderQueue.cpp:43

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GraphicsFlushSemaphore
// Address:  0x99a220
// Type:     OSSemaphore
// Base type: void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RenderQueue.cpp:43


void * GraphicsFlushSemaphore;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e608` | — | — | DATA | No |
| `0x3678a4` | RenderQueue::Flush | RenderQueue | READ | No |
| `0x367abc` | GraphicsThread | — | READ | No |
| `0x367c84` | RenderQueue::Initialize | RenderQueue | WRITE | No |
