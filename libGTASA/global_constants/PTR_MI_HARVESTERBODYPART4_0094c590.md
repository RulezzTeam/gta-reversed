# Global `PTR_MI_HARVESTERBODYPART4_0094c590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c590` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ce 62 98 00 00 00 00 00`

**Decoded Value:** `009862ce`

### C-like Declaration

```c
// Global Variable: PTR_MI_HARVESTERBODYPART4_0094c590
// Address:  0x94c590
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ce 62 98 00 00 00 00 00
// Decoded value:   009862ce

pointer PTR_MI_HARVESTERBODYPART4_0094c590 = 009862ce;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x653438` | MatchAllModelStrings | — | READ | No |
| `0x493844` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x4938a0` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x77807c` | CAutomobile::ProcessHarvester | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9862ce` | — | — | — | DATA | No |
