# Global `NumRoadBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a5e0` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** roadblocks.h:47

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumRoadBlocks
// Address:  0xa9a5e0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  roadblocks.h:47


sdword NumRoadBlocks;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9506b8` | — | — | DATA | No |
| `0x4ed398` | CRoadBlocks::Init | CRoadBlocks | PARAM | No |
| `0x4ed50c` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | READ | No |
| `0x4edb64` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | READ | No |
| `0x4ed5ac` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | READ | No |
| `0x4ed7c0` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | READ | No |
| `0x4ed958` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | READ | No |
