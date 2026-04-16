# Global `gOccluderCoorsOnScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde9b5c` |
| **Type** | `COccVector[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 96 bytes |

## Comments

**EOL Comment:** occlusion.cpp:44

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gOccluderCoorsOnScreen
// Address:  0xde9b5c
// Type:     COccVector[8]
// Size:     96 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  occlusion.cpp:44


COccVector[8] gOccluderCoorsOnScreen;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a808` | — | — | DATA | No |
| `0x7d3ba4` | COccluder::ProcessOneOccluder | COccluder | WRITE | No |
| `0x7d3bd4` | COccluder::ProcessOneOccluder | COccluder | WRITE | No |
| `0x7d4224` | COccluder::ProcessOneOccluder | COccluder | WRITE | No |
| `0x7d4250` | COccluder::ProcessOneOccluder | COccluder | WRITE | No |
| `0x7d46a8` | COccluder::ProcessLineSegment | COccluder | DATA | No |
| `0x7d46c4` | COccluder::ProcessLineSegment | COccluder | DATA | No |
