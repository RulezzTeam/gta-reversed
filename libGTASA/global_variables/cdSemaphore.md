# Global `cdSemaphore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eaa08` |
| **Type** | `OSSemaphore` |
| **Section** | `.bss` |
| **Base Type** | `void *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** eecdstream_osw.cpp:53

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: cdSemaphore
// Address:  0x9eaa08
// Type:     OSSemaphore
// Base type: void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  eecdstream_osw.cpp:53


void * cdSemaphore;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950220` | — | — | DATA | No |
| `0x48a9a8` | CdStreamInitThread | — | WRITE | No |
| `0x48aa48` | CdStreamThread | — | READ | No |
| `0x48ac30` | CdStreamShutdown | — | READ | No |
| `0x48ad60` | CdStreamRead | — | READ | No |
