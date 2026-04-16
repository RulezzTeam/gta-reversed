# Global `PTR_ms_nMillisecondsPerGameMinute_00950a58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950a58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 bc cb 00 00 00 00 00`

**Decoded Value:** `00cbbc10`

### C-like Declaration

```c
// Global Variable: PTR_ms_nMillisecondsPerGameMinute_00950a58
// Address:  0x950a58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 bc cb 00 00 00 00 00
// Decoded value:   00cbbc10

pointer PTR_ms_nMillisecondsPerGameMinute_00950a58 = 00cbbc10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c20d0` | CClock::Update | CClock | READ | No |
| `0x5c1d1c` | CClock::Initialise | CClock | READ | No |
| `0x6761e4` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x675e1c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbbc10` | — | — | — | DATA | No |
