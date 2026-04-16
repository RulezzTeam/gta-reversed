# Global `RoadBlockNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a5e4` |
| **Type** | `CNodeAddress[325]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1300 bytes |

## Comments

**EOL Comment:** roadblocks.h:48

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RoadBlockNodes
// Address:  0xa9a5e4
// Type:     CNodeAddress[325]
// Size:     1300 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  roadblocks.h:48


CNodeAddress[325] RoadBlockNodes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951680` | — | — | DATA | No |
| `0x333638` | _GLOBAL__sub_I_roadblocks.cpp | — | WRITE | No |
| `0x4ed3ac` | CRoadBlocks::Init | CRoadBlocks | PARAM | No |
| `0x4ed970` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | DATA | No |
| `0x4ed5fc` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | READ | No |
