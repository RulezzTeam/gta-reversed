# Global `gNeedExtraPaths`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa905c8` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** gNeedExtraPaths

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gNeedExtraPaths
// Address:  0xa905c8
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 gNeedExtraPaths;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e01fc` | CPathFind::SetPathsNeededAtPosition | CPathFind | WRITE | No |
| `0x4e0238` | CPathFind::UpdateStreaming | CPathFind | READ | No |
| `0x4e03a8` | CPathFind::UpdateStreaming | CPathFind | READ | No |
| `0x4e04bc` | CPathFind::UpdateStreaming | CPathFind | WRITE | No |
