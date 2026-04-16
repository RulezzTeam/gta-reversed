# Global `PTR_bVideoCam_00951660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951660` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 e3 df 00 00 00 00 00`

**Decoded Value:** `00dfe380`

### C-like Declaration

```c
// Global Variable: PTR_bVideoCam_00951660
// Address:  0x951660
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 e3 df 00 00 00 00 00
// Decoded value:   00dfe380

pointer PTR_bVideoCam_00951660 = 00dfe380;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e40cc` | CSpecialFX::Init | CSpecialFX | READ | No |
| `0x4efe84` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x7e5a98` | CSpecialFX::Render2DFXs | CSpecialFX | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfe380` | — | — | — | DATA | No |
