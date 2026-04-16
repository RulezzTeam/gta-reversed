# Global `gStreamingStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72e40` |
| **Type** | `RwStream` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** streaming.cpp:196

**Plate Comment:** gStreamingStream

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gStreamingStream
// Address:  0xa72e40
// Type:     RwStream
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.cpp:196


RwStream gStreamingStream;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49599c` | CStreaming::FinishLoadingLargeFile | CStreaming | PARAM | No |
| `0x495158` | CStreaming::ConvertBufferToObject | CStreaming | PARAM | No |
| `0x4953d4` | CStreaming::ConvertBufferToObject | CStreaming | PARAM | No |
