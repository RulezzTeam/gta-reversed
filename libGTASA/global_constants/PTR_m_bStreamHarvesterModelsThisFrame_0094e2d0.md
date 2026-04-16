# Global `PTR_m_bStreamHarvesterModelsThisFrame_0094e2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e2d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 2a a7 00 00 00 00 00`

**Decoded Value:** `00a72a8c`

### C-like Declaration

```c
// Global Variable: PTR_m_bStreamHarvesterModelsThisFrame_0094e2d0
// Address:  0x94e2d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 2a a7 00 00 00 00 00
// Decoded value:   00a72a8c

pointer PTR_m_bStreamHarvesterModelsThisFrame_0094e2d0 = 00a72a8c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4937f8` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x777c98` | CAutomobile::ProcessHarvester | CAutomobile | READ | No |
| `0x657418` | CStreaming::Init2 | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72a8c` | — | — | — | DATA | No |
