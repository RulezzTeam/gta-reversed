# Global `gMinYInOccluder`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde9bcc` |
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
// Global Variable: gMinYInOccluder
// Address:  0xde9bcc
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  occlusion.cpp:56


float gMinYInOccluder;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fb30` | — | — | DATA | No |
| `0x7d3a14` | COccluder::ProcessOneOccluder | COccluder | WRITE | No |
| `0x7d3d9c` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d4428` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d48ac` | COccluder::ProcessLineSegment | COccluder | READ | No |
| `0x7d48c8` | COccluder::ProcessLineSegment | COccluder | WRITE | No |
