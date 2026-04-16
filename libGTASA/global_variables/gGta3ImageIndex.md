# Global `gGta3ImageIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72e24` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.cpp:197

**Plate Comment:** gGta3ImageIndex

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gGta3ImageIndex
// Address:  0xa72e24
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.cpp:197


sdword gGta3ImageIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x491480` | CStreaming::InitImageList | CStreaming | WRITE | No |
| `0x49c19c` | CStreaming::GetGta3ImageIndex | CStreaming | READ | No |
