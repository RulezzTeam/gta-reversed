# Global `PTR_SetGearDown_00942188`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942188` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 9e 79 00 00 00 00 00`

**Decoded Value:** `00799ecc`

### C-like Declaration

```c
// Global Variable: PTR_SetGearDown_00942188
// Address:  0x942188
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 9e 79 00 00 00 00 00
// Decoded value:   00799ecc

pointer PTR_SetGearDown_00942188 = 00799ecc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3221b4` | CPlane::SetGearDown | CPlane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x799ecc` | CPlane::SetGearDown | — | — | DATA | No |
