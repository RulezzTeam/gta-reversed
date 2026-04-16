# Global `PTR_RoadBlockNodes_00951680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951680` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 a5 a9 00 00 00 00 00`

**Decoded Value:** `00a9a5e4`

### C-like Declaration

```c
// Global Variable: PTR_RoadBlockNodes_00951680
// Address:  0x951680
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 a5 a9 00 00 00 00 00
// Decoded value:   00a9a5e4

pointer PTR_RoadBlockNodes_00951680 = 00a9a5e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x333620` | _GLOBAL__sub_I_roadblocks.cpp | — | READ | No |
| `0x4ed3ac` | CRoadBlocks::Init | CRoadBlocks | READ | No |
| `0x4ed554` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a5e4` | — | — | — | DATA | No |
