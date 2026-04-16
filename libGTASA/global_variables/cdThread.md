# Global `cdThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eaa38` |
| **Type** | `OSThreadHandle` |
| **Section** | `.bss` |
| **Base Type** | `void *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** eecdstream_osw.cpp:52

**Plate Comment:** cdThread

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: cdThread
// Address:  0x9eaa38
// Type:     OSThreadHandle
// Base type: void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  eecdstream_osw.cpp:52


void * cdThread;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48a9d8` | CdStreamInitThread | — | WRITE | No |
| `0x48ac3c` | CdStreamShutdown | — | READ | No |
