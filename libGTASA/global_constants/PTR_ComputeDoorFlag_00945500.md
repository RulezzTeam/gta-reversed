# Global `PTR_ComputeDoorFlag_00945500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945500` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 88 71 00 00 00 00 00`

**Decoded Value:** `0071887c`

### C-like Declaration

```c
// Global Variable: PTR_ComputeDoorFlag_00945500
// Address:  0x945500
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 88 71 00 00 00 00 00
// Decoded value:   0071887c

pointer PTR_ComputeDoorFlag_00945500 = 0071887c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3288a4` | CCarEnterExit::ComputeDoorFlag | CCarEnterExit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x71887c` | CCarEnterExit::ComputeDoorFlag | — | — | DATA | No |
