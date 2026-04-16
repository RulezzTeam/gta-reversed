# Global `PTR_ProcessControlLogic_00947200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947200` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 d4 63 00 00 00 00 00`

**Decoded Value:** `0063d434`

### C-like Declaration

```c
// Global Variable: PTR_ProcessControlLogic_00947200
// Address:  0x947200
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 d4 63 00 00 00 00 00
// Decoded value:   0063d434

pointer PTR_ProcessControlLogic_00947200 = 0063d434;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c2a4` | CObject::ProcessControlLogic | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63d434` | CObject::ProcessControlLogic | — | — | DATA | No |
