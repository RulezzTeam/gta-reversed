# Global `PTR_SnapShotFrames_0094fe60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fe60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 e3 df 00 00 00 00 00`

**Decoded Value:** `00dfe384`

### C-like Declaration

```c
// Global Variable: PTR_SnapShotFrames_0094fe60
// Address:  0x94fe60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 e3 df 00 00 00 00 00
// Decoded value:   00dfe384

pointer PTR_SnapShotFrames_0094fe60 = 00dfe384;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e40d4` | CSpecialFX::Init | CSpecialFX | READ | No |
| `0x7d7e60` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7e5ffc` | CSpecialFX::Render2DFXs | CSpecialFX | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfe384` | — | — | — | DATA | No |
