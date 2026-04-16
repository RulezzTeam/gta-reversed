# Global `PTR_MI_HARVESTERBODYPART2_0094ea58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ea58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ca 62 98 00 00 00 00 00`

**Decoded Value:** `009862ca`

### C-like Declaration

```c
// Global Variable: PTR_MI_HARVESTERBODYPART2_0094ea58
// Address:  0x94ea58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ca 62 98 00 00 00 00 00
// Decoded value:   009862ca

pointer PTR_MI_HARVESTERBODYPART2_0094ea58 = 009862ca;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x653410` | MatchAllModelStrings | — | READ | No |
| `0x49381c` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x493880` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x778058` | CAutomobile::ProcessHarvester | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9862ca` | — | — | — | DATA | No |
