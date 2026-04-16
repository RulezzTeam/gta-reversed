# Global `PTR_ms_vecPedQuickDraggedOutCarAnimOffset_0094dd28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dd28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c ec d9 00 00 00 00 00`

**Decoded Value:** `00d9ec2c`

### C-like Declaration

```c
// Global Variable: PTR_ms_vecPedQuickDraggedOutCarAnimOffset_0094dd28
// Address:  0x94dd28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c ec d9 00 00 00 00 00
// Decoded value:   00d9ec2c

pointer PTR_ms_vecPedQuickDraggedOutCarAnimOffset_0094dd28 = 00d9ec2c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7198ac` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | READ | No |
| `0x718324` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9ec2c` | — | — | — | DATA | No |
