# Global `gOccluderCoorsValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde9bbc` |
| **Type** | `bool[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** occlusion.cpp:45

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gOccluderCoorsValid
// Address:  0xde9bbc
// Type:     bool[8]
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  occlusion.cpp:45


bool[8] gOccluderCoorsValid;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d078` | — | — | DATA | No |
| `0x7d3bfc` | COccluder::ProcessOneOccluder | COccluder | WRITE | No |
| `0x7d426c` | COccluder::ProcessOneOccluder | COccluder | WRITE | No |
| `0x7d4690` | COccluder::ProcessLineSegment | COccluder | DATA | No |
| `0x7d46ac` | COccluder::ProcessLineSegment | COccluder | DATA | No |
| `0x7d46cc` | COccluder::ProcessLineSegment | COccluder | DATA | No |
| `0x7d47a4` | COccluder::ProcessLineSegment | COccluder | DATA | No |
