# Global `PTR_IsVehicleRadioActive_00945ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945ff0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 aa 59 00 00 00 00 00`

**Decoded Value:** `0059aae4`

### C-like Declaration

```c
// Global Variable: PTR_IsVehicleRadioActive_00945ff0
// Address:  0x945ff0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 aa 59 00 00 00 00 00
// Decoded value:   0059aae4

pointer PTR_IsVehicleRadioActive_00945ff0 = 0059aae4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329e84` | CAudioEngine::IsVehicleRadioActive | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59aae4` | CAudioEngine::IsVehicleRadioActive | — | — | DATA | No |
