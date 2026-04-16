# Global `bGenerateDynamicRoadBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9ae00` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** roadblocks.h:51

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bGenerateDynamicRoadBlocks
// Address:  0xa9ae00
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  roadblocks.h:51


bool bGenerateDynamicRoadBlocks;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cdb8` | — | — | DATA | No |
| `0x4ed374` | CRoadBlocks::Init | CRoadBlocks | WRITE | No |
| `0x4ed4cc` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | READ | No |
| `0x4ed504` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | WRITE | No |
| `0x4ed58c` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | WRITE | No |
