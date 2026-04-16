# Global `PTR_Render_009426f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9426f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 05 7f 00 00 00 00 00`

**Decoded Value:** `007f054c`

### C-like Declaration

```c
// Global Variable: PTR_Render_009426f0
// Address:  0x9426f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 05 7f 00 00 00 00 00
// Decoded value:   007f054c

pointer PTR_Render_009426f0 = 007f054c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322c84` | CWaterCannons::Render | CWaterCannons | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f054c` | CWaterCannons::Render | — | — | DATA | No |
