# Global `PTR_base_time_0094c570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c570` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 4f 9b 00 00 00 00 00`

**Decoded Value:** `009b4f08`

### C-like Declaration

```c
// Global Variable: PTR_base_time_0094c570
// Address:  0x94c570
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 4f 9b 00 00 00 00 00
// Decoded value:   009b4f08

pointer PTR_base_time_0094c570 = 009b4f08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x422000` | OS_TimeMS | — | READ | No |
| `0x41fb1c` | OS_TimeAccurate | — | READ | No |
| `0x41f564` | AND_TimeInitialize | — | READ | No |
| `0x41ecf4` | AND_TouchEvent | — | READ | No |
| `0x41ee20` | AND_TouchEvent | — | READ | No |
| `0x41ef04` | AND_TouchEvent | — | READ | No |
| `0x41eff0` | NVEventAppMain | — | READ | No |
| `0x41d4e4` | LIB_InputEvent | — | READ | No |
| `0x41d3f0` | LIB_InputEvent | — | READ | No |
| `0x41d320` | LIB_InputEvent | — | READ | No |
| `0x41d250` | LIB_InputEvent | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4f08` | — | — | — | DATA | No |
