# Global `PTR_StealFromDeadPed_00942518`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942518` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 79 5d 00 00 00 00 00`

**Decoded Value:** `005d790c`

### C-like Declaration

```c
// Global Variable: PTR_StealFromDeadPed_00942518
// Address:  0x942518
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 79 5d 00 00 00 00 00
// Decoded value:   005d790c

pointer PTR_StealFromDeadPed_00942518 = 005d790c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3228d4` | CLocalisation::StealFromDeadPed | CLocalisation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d790c` | CLocalisation::StealFromDeadPed | — | — | DATA | No |
