# Global `PTR_accelerometerValues_0094d3f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d3f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 49 9b 00 00 00 00 00`

**Decoded Value:** `009b4918`

### C-like Declaration

```c
// Global Variable: PTR_accelerometerValues_0094d3f8
// Address:  0x94d3f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 49 9b 00 00 00 00 00
// Decoded value:   009b4918

pointer PTR_accelerometerValues_0094d3f8 = 009b4918;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41e90c` | ProcessEvents | — | READ | No |
| `0x41d8fc` | AND_GamepadUpdateAccelerometer | — | READ | No |
| `0x41d910` | OS_GamepadAccelerometer | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4918` | — | — | — | DATA | No |
