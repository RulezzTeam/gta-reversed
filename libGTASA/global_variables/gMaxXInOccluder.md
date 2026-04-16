# Global `gMaxXInOccluder`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde9bc8` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** occlusion.cpp:56

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gMaxXInOccluder
// Address:  0xde9bc8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  occlusion.cpp:56


float gMaxXInOccluder;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f210` | — | — | DATA | No |
| `0x7d3a20` | COccluder::ProcessOneOccluder | COccluder | WRITE | No |
| `0x7d3d78` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d43f0` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d48a0` | COccluder::ProcessLineSegment | COccluder | READ | No |
| `0x7d48b4` | COccluder::ProcessLineSegment | COccluder | WRITE | No |
