# Global `PTR_GetPositionToOpenCarDoor_00941d08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941d08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 7e 71 00 00 00 00 00`

**Decoded Value:** `00717e20`

### C-like Declaration

```c
// Global Variable: PTR_GetPositionToOpenCarDoor_00941d08
// Address:  0x941d08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 7e 71 00 00 00 00 00
// Decoded value:   00717e20

pointer PTR_GetPositionToOpenCarDoor_00941d08 = 00717e20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3218b4` | CCarEnterExit::GetPositionToOpenCarDoor | CCarEnterExit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x717e20` | CCarEnterExit::GetPositionToOpenCarDoor | — | — | DATA | No |
