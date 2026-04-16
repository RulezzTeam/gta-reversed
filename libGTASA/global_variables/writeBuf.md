# Global `writeBuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcb63e0` |
| **Type** | `void *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AEStreamingChannel.cpp:539

**Plate Comment:** writeBuf

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: writeBuf
// Address:  0xcb63e0
// Type:     void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEStreamingChannel.cpp:539


void * writeBuf;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x585d1c` | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | READ | No |
| `0x585d38` | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | READ | No |
| `0x3346e8` | _GLOBAL__sub_I_AEStreamingChannel.cpp | — | WRITE | No |
