# Global `PTR_NumOfCarGenerators_009515b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9515b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 66 da 00 00 00 00 00`

**Decoded Value:** `00da6630`

### C-like Declaration

```c
// Global Variable: PTR_NumOfCarGenerators_009515b8
// Address:  0x9515b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 66 da 00 00 00 00 00
// Decoded value:   00da6630

pointer PTR_NumOfCarGenerators_009515b8 = 00da6630;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x680184` | CTheCarGenerators::Load | CTheCarGenerators | READ | No |
| `0x790704` | CTheCarGenerators::CreateCarGenerator | CTheCarGenerators | READ | No |
| `0x790770` | CTheCarGenerators::RemoveCarGenerators | CTheCarGenerators | READ | No |
| `0x7907ac` | CTheCarGenerators::Init | CTheCarGenerators | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xda6630` | — | — | — | DATA | No |
