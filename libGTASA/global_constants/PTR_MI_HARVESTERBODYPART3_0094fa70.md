# Global `PTR_MI_HARVESTERBODYPART3_0094fa70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fa70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 62 98 00 00 00 00 00`

**Decoded Value:** `009862cc`

### C-like Declaration

```c
// Global Variable: PTR_MI_HARVESTERBODYPART3_0094fa70
// Address:  0x94fa70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 62 98 00 00 00 00 00
// Decoded value:   009862cc

pointer PTR_MI_HARVESTERBODYPART3_0094fa70 = 009862cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x653424` | MatchAllModelStrings | — | READ | No |
| `0x493830` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493890` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x778070` | CAutomobile::ProcessHarvester | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9862cc` | — | — | — | DATA | No |
