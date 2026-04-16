# Global `ANDThread_Initted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4f00` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** ANDThread.cpp:17

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ANDThread_Initted
// Address:  0x9b4f00
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDThread.cpp:17


bool ANDThread_Initted;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f0a8` | — | — | DATA | No |
| `0x41f59c` | AND_ThreadInitialize | — | READ | No |
| `0x41f5e0` | AND_ThreadInitialize | — | WRITE | No |
| `0x41efec` | NVEventAppMain | — | READ | No |
| `0x41f048` | NVEventAppMain | — | WRITE | No |
