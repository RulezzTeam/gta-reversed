# Global `PTR_pCharsetTex_0094dc28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dc28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 7e dc 00 00 00 00 00`

**Decoded Value:** `00dc7e90`

### C-like Declaration

```c
// Global Variable: PTR_pCharsetTex_0094dc28
// Address:  0x94dc28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 7e dc 00 00 00 00 00
// Decoded value:   00dc7e90

pointer PTR_pCharsetTex_0094dc28 = 00dc7e90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c88a0` | CCustomCarPlateMgr::Shutdown | CCustomCarPlateMgr | READ | No |
| `0x7c8b48` | CCustomCarPlateMgr::CreatePlateTexture | CCustomCarPlateMgr | READ | No |
| `0x7c8680` | CCustomCarPlateMgr::Initialise | CCustomCarPlateMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc7e90` | — | — | — | DATA | No |
