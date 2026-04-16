# Global `PTR_ShouldCarStopForLight_00940c18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940c18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 23 53 00 00 00 00 00`

**Decoded Value:** `005323e4`

### C-like Declaration

```c
// Global Variable: PTR_ShouldCarStopForLight_00940c18
// Address:  0x940c18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 23 53 00 00 00 00 00
// Decoded value:   005323e4

pointer PTR_ShouldCarStopForLight_00940c18 = 005323e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f6d4` | CTrafficLights::ShouldCarStopForLight | CTrafficLights | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5323e4` | CTrafficLights::ShouldCarStopForLight | — | — | DATA | No |
