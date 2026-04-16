# Global `aScriptRoadBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9ac40` |
| **Type** | `CScriptRoadBlock[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 448 bytes |

## Comments

**EOL Comment:** roadblocks.h:50

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aScriptRoadBlocks
// Address:  0xa9ac40
// Type:     CScriptRoadBlock[16]
// Size:     448 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  roadblocks.h:50


CScriptRoadBlock[16] aScriptRoadBlocks;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bfd8` | — | — | DATA | No |
| `0x4ef51c` | CRoadBlocks::RegisterScriptRoadBlock | CRoadBlocks | WRITE | No |
| `0x4edbbc` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | DATA | No |
| `0x4edc38` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | DATA | No |
