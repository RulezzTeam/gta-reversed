# Global `GraphicsFinishSemaphore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a228` |
| **Type** | `OSSemaphore` |
| **Section** | `.bss` |
| **Base Type** | `void *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RenderQueue.cpp:44

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GraphicsFinishSemaphore
// Address:  0x99a228
// Type:     OSSemaphore
// Base type: void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RenderQueue.cpp:44


void * GraphicsFinishSemaphore;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9502c0` | — | — | DATA | No |
| `0x367b44` | GraphicsThread | — | READ | No |
| `0x36795c` | RenderQueue::Finish | RenderQueue | READ | No |
| `0x367ca0` | RenderQueue::Initialize | RenderQueue | WRITE | No |
