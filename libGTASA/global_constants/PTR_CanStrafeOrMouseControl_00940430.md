# Global `PTR_CanStrafeOrMouseControl_00940430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940430` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 b0 69 00 00 00 00 00`

**Decoded Value:** `0069b070`

### C-like Declaration

```c
// Global Variable: PTR_CanStrafeOrMouseControl_00940430
// Address:  0x940430
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 b0 69 00 00 00 00 00
// Decoded value:   0069b070

pointer PTR_CanStrafeOrMouseControl_00940430 = 0069b070;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e704` | CPed::CanStrafeOrMouseControl | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69b070` | CPed::CanStrafeOrMouseControl | — | — | DATA | No |
