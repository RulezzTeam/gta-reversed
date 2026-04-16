# Global `PTR_MI_HARVESTERBODYPART1_00951a38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951a38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 62 98 00 00 00 00 00`

**Decoded Value:** `009862c8`

### C-like Declaration

```c
// Global Variable: PTR_MI_HARVESTERBODYPART1_00951a38
// Address:  0x951a38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 62 98 00 00 00 00 00
// Decoded value:   009862c8

pointer PTR_MI_HARVESTERBODYPART1_00951a38 = 009862c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6533fc` | MatchAllModelStrings | — | READ | No |
| `0x493808` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493870` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x778064` | CAutomobile::ProcessHarvester | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9862c8` | — | — | — | DATA | No |
