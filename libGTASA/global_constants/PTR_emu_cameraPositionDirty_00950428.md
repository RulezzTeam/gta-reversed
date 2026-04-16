# Global `PTR_emu_cameraPositionDirty_00950428`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950428` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 21 95 00 00 00 00 00`

**Decoded Value:** `009521b4`

### C-like Declaration

```c
// Global Variable: PTR_emu_cameraPositionDirty_00950428
// Address:  0x950428
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 21 95 00 00 00 00 00
// Decoded value:   009521b4

pointer PTR_emu_cameraPositionDirty_00950428 = 009521b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x352bbc` | emu_SetCameraPosition | — | READ | No |
| `0x352bec` | emu_CameraPositionSetDirty | — | READ | No |
| `0x352bdc` | emu_CameraPositionIsDirty | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9521b4` | — | — | — | DATA | No |
