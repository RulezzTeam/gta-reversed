# Global `PTR_Process_0093ff00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ff00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 05 79 00 00 00 00 00`

**Decoded Value:** `00790560`

### C-like Declaration

```c
// Global Variable: PTR_Process_0093ff00
// Address:  0x93ff00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 05 79 00 00 00 00 00
// Decoded value:   00790560

pointer PTR_Process_0093ff00 = 00790560;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31dca4` | CTheCarGenerators::Process | CTheCarGenerators | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x790560` | CTheCarGenerators::Process | — | — | DATA | No |
