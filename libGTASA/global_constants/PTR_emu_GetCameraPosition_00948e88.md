# Global `PTR_emu_GetCameraPosition_00948e88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948e88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 2b 35 00 00 00 00 00`

**Decoded Value:** `00352bcc`

### C-like Declaration

```c
// Global Variable: PTR_emu_GetCameraPosition_00948e88
// Address:  0x948e88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 2b 35 00 00 00 00 00
// Decoded value:   00352bcc

pointer PTR_emu_GetCameraPosition_00948e88 = 00352bcc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fbb4` | emu_GetCameraPosition | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x352bcc` | emu_GetCameraPosition | — | — | DATA | No |
