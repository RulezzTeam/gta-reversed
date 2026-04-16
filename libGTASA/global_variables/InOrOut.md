# Global `InOrOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9aaf8` |
| **Type** | `UInt8[325]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 325 bytes |

## Comments

**EOL Comment:** roadblocks.h:49

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: InOrOut
// Address:  0xa9aaf8
// Type:     UInt8[325]
// Size:     325 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  roadblocks.h:49


UInt8[325] InOrOut;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b748` | — | — | DATA | No |
| `0x4ed378` | CRoadBlocks::Init | CRoadBlocks | PARAM | No |
| `0x4ed4d8` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | PARAM | No |
| `0x4ed9f8` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | DATA | No |
| `0x4eda00` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | DATA | No |
| `0x4ed5f4` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | READ | No |
| `0x4ed960` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | WRITE | No |
| `0x4edb58` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | DATA | No |
| `0x4edb50` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | DATA | No |
| `0x4edb3c` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | DATA | No |
