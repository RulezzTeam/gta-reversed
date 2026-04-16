# Global `PTR_bLiftCam_0094f430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f430` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `81 e3 df 00 00 00 00 00`

**Decoded Value:** `00dfe381`

### C-like Declaration

```c
// Global Variable: PTR_bLiftCam_0094f430
// Address:  0x94f430
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 81 e3 df 00 00 00 00 00
// Decoded value:   00dfe381

pointer PTR_bLiftCam_0094f430 = 00dfe381;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e40d0` | CSpecialFX::Init | CSpecialFX | READ | No |
| `0x4efe88` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x7e5d44` | CSpecialFX::Render2DFXs | CSpecialFX | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfe381` | — | — | — | DATA | No |
