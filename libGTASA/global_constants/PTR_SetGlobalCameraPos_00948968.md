# Global `PTR_SetGlobalCameraPos_00948968`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948968` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 ee 48 00 00 00 00 00`

**Decoded Value:** `0048eed8`

### C-like Declaration

```c
// Global Variable: PTR_SetGlobalCameraPos_00948968
// Address:  0x948968
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 ee 48 00 00 00 00 00
// Decoded value:   0048eed8

pointer PTR_SetGlobalCameraPos_00948968 = 0048eed8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f174` | CGrassRenderer::SetGlobalCameraPos | CGrassRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x48eed8` | CGrassRenderer::SetGlobalCameraPos | — | — | DATA | No |
