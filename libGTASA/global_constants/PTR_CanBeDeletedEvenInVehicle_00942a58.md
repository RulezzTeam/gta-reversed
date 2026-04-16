# Global `PTR_CanBeDeletedEvenInVehicle_00942a58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942a58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 b1 69 00 00 00 00 00`

**Decoded Value:** `0069b150`

### C-like Declaration

```c
// Global Variable: PTR_CanBeDeletedEvenInVehicle_00942a58
// Address:  0x942a58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 b1 69 00 00 00 00 00
// Decoded value:   0069b150

pointer PTR_CanBeDeletedEvenInVehicle_00942a58 = 0069b150;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323354` | CPed::CanBeDeletedEvenInVehicle | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69b150` | CPed::CanBeDeletedEvenInVehicle | — | — | DATA | No |
