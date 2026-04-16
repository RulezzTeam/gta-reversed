# Global `PTR_IsAnyoneUsingCar_00948920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948920` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 21 6b 00 00 00 00 00`

**Decoded Value:** `006b2164`

### C-like Declaration

```c
// Global Variable: PTR_IsAnyoneUsingCar_00948920
// Address:  0x948920
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 21 6b 00 00 00 00 00
// Decoded value:   006b2164

pointer PTR_IsAnyoneUsingCar_00948920 = 006b2164;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f0e4` | CPedGroup::IsAnyoneUsingCar | CPedGroup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6b2164` | CPedGroup::IsAnyoneUsingCar | — | — | DATA | No |
