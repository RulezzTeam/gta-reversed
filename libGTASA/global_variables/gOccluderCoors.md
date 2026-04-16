# Global `gOccluderCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde9af0` |
| **Type** | `COccVector[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 96 bytes |

## Comments

**EOL Comment:** occlusion.cpp:42

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gOccluderCoors
// Address:  0xde9af0
// Type:     COccVector[8]
// Size:     96 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  occlusion.cpp:42


COccVector[8] gOccluderCoors;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d500` | — | — | DATA | No |
| `0x7d3b48` | COccluder::ProcessOneOccluder | COccluder | WRITE | No |
| `0x7d3b50` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d40bc` | COccluder::ProcessOneOccluder | COccluder | WRITE | No |
| `0x7d4204` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d47fc` | COccluder::ProcessLineSegment | COccluder | DATA | No |
| `0x7d4808` | COccluder::ProcessLineSegment | COccluder | DATA | No |
| `0x7d4724` | COccluder::ProcessLineSegment | COccluder | DATA | No |
| `0x7d4730` | COccluder::ProcessLineSegment | COccluder | DATA | No |
