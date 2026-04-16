# Global `PTR_LightForPeds_00949648`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949648` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 2b 53 00 00 00 00 00`

**Decoded Value:** `00532bfc`

### C-like Declaration

```c
// Global Variable: PTR_LightForPeds_00949648
// Address:  0x949648
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 2b 53 00 00 00 00 00
// Decoded value:   00532bfc

pointer PTR_LightForPeds_00949648 = 00532bfc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330b34` | CTrafficLights::LightForPeds | CTrafficLights | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x532bfc` | CTrafficLights::LightForPeds | — | — | DATA | No |
