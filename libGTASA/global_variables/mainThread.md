# Global `mainThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3dc30` |
| **Type** | `OSThreadHandle` |
| **Section** | `.bss` |
| **Base Type** | `void *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** osw.cpp:1527

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: mainThread
// Address:  0xe3dc30
// Type:     OSThreadHandle
// Base type: void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  osw.cpp:1527


void * mainThread;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d5f8` | — | — | DATA | No |
| `0x80b020` | OS_ApplicationEvent | — | READ | No |
| `0x80af5c` | OS_ApplicationTick | — | READ | No |
| `0x80afcc` | OS_ApplicationTick | — | READ | No |
| `0x80afa4` | OS_ApplicationTick | — | WRITE | No |
| `0x80afb8` | OS_ApplicationTick | — | READ | No |
