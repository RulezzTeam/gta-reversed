# Global `PTR_ShouldCarStopForBridge_00947cd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947cd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 38 53 00 00 00 00 00`

**Decoded Value:** `0053384c`

### C-like Declaration

```c
// Global Variable: PTR_ShouldCarStopForBridge_00947cd8
// Address:  0x947cd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 38 53 00 00 00 00 00
// Decoded value:   0053384c

pointer PTR_ShouldCarStopForBridge_00947cd8 = 0053384c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d854` | CTrafficLights::ShouldCarStopForBridge | CTrafficLights | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53384c` | CTrafficLights::ShouldCarStopForBridge | — | — | DATA | No |
