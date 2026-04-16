# Global `PTR_ms_nLastClockTick_0094d6b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d6b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 bc cb 00 00 00 00 00`

**Decoded Value:** `00cbbc14`

### C-like Declaration

```c
// Global Variable: PTR_ms_nLastClockTick_0094d6b8
// Address:  0x94d6b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 bc cb 00 00 00 00 00
// Decoded value:   00cbbc14

pointer PTR_ms_nLastClockTick_0094d6b8 = 00cbbc14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c20cc` | CClock::Update | CClock | READ | No |
| `0x5c1d60` | CClock::Initialise | CClock | READ | No |
| `0x5c1dac` | CClock::SetGameClock | CClock | READ | No |
| `0x676200` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x675e2c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbbc14` | — | — | — | DATA | No |
