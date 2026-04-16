# Global `PTR_GetCustomCarPlateText_009439f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9439f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 09 56 00 00 00 00 00`

**Decoded Value:** `0056091c`

### C-like Declaration

```c
// Global Variable: PTR_GetCustomCarPlateText_009439f8
// Address:  0x9439f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 09 56 00 00 00 00 00
// Decoded value:   0056091c

pointer PTR_GetCustomCarPlateText_009439f8 = 0056091c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325294` | CVehicleModelInfo::GetCustomCarPlateText | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56091c` | CVehicleModelInfo::GetCustomCarPlateText | — | — | DATA | No |
