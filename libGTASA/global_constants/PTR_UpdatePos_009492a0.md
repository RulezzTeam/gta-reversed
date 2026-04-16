# Global `PTR_UpdatePos_009492a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9492a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 87 7e 00 00 00 00 00`

**Decoded Value:** `007e87cc`

### C-like Declaration

```c
// Global Variable: PTR_UpdatePos_009492a0
// Address:  0x9492a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 87 7e 00 00 00 00 00
// Decoded value:   007e87cc

pointer PTR_UpdatePos_009492a0 = 007e87cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3303e4` | CCheckpoints::UpdatePos | CCheckpoints | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7e87cc` | CCheckpoints::UpdatePos | — | — | DATA | No |
