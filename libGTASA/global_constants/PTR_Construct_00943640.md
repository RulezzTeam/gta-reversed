# Global `PTR_Construct_00943640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943640` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 5d 67 00 00 00 00 00`

**Decoded Value:** `00675d44`

### C-like Declaration

```c
// Global Variable: PTR_Construct_00943640
// Address:  0x943640
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 5d 67 00 00 00 00 00
// Decoded value:   00675d44

pointer PTR_Construct_00943640 = 00675d44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324b24` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x675d44` | CSimpleVariablesSaveStructure::Construct | — | — | DATA | No |
