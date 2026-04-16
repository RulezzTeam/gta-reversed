# Global `PTR_emu_cameraPosition_0094bf98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bf98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c 11 99 00 00 00 00 00`

**Decoded Value:** `0099116c`

### C-like Declaration

```c
// Global Variable: PTR_emu_cameraPosition_0094bf98
// Address:  0x94bf98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c 11 99 00 00 00 00 00
// Decoded value:   0099116c

pointer PTR_emu_cameraPosition_0094bf98 = 0099116c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x352b78` | emu_SetCameraPosition | — | READ | No |
| `0x352bd0` | emu_GetCameraPosition | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99116c` | — | — | — | DATA | No |
