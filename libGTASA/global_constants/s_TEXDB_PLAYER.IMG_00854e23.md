# Global `s_TEXDB\PLAYER.IMG_00854e23`

| Property | Value |
| -------- | ----- |
| **Address** | `0x854e23` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `54 45 58 44 42 5c 50 4c 41 59 45 52 2e 49 4d 47 00`

**Decoded Value:** `TEXDB\\PLAYER.IMG`

### C-like Declaration

```c
// Global Variable: s_TEXDB\PLAYER.IMG_00854e23
// Address:  0x854e23
// Type:     TerminatedCString
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 54 45 58 44 42 5c 50 4c 41 59 45 52 2e 49 4d 47 00
// Decoded value:   TEXDB\PLAYER.IMG

const char* s_TEXDB\PLAYER.IMG_00854e23 = "TEXDB\\PLAYER.IMG";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x642554` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | PARAM | No |
| `0x641b40` | CClothesBuilder::LoadCdDirectory | CClothesBuilder | PARAM | No |
| `0x641384` | CClothes::Init | CClothes | PARAM | No |
