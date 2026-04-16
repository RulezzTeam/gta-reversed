# Global `ms_pEndLoadedList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa729c0` |
| **Type** | `CStreamingInfo *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** streaming.h:498

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pEndLoadedList
// Address:  0xa729c0
// Type:     CStreamingInfo *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:498


CStreamingInfo * ms_pEndLoadedList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e8d8` | — | — | DATA | No |
| `0x497cac` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x6573a0` | CStreaming::Init2 | CStreaming | WRITE | No |
