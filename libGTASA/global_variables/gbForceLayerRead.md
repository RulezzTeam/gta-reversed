# Global `gbForceLayerRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72e80` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** gbForceLayerRead

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gbForceLayerRead
// Address:  0xa72e80
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 gbForceLayerRead;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4963c8` | CStreaming::ForceLayerToRead | CStreaming | WRITE | No |
| `0x496840` | CStreaming::RequestModelStream | CStreaming | READ | No |
| `0x496864` | CStreaming::RequestModelStream | CStreaming | WRITE | No |
