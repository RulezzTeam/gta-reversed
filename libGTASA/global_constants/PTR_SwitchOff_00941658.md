# Global `PTR_SwitchOff_00941658`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941658` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 f5 78 00 00 00 00 00`

**Decoded Value:** `0078f524`

### C-like Declaration

```c
// Global Variable: PTR_SwitchOff_00941658
// Address:  0x941658
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 f5 78 00 00 00 00 00
// Decoded value:   0078f524

pointer PTR_SwitchOff_00941658 = 0078f524;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320b54` | CCarGenerator::SwitchOff | CCarGenerator | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x78f524` | CCarGenerator::SwitchOff | — | — | DATA | No |
