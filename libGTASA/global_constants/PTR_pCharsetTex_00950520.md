# Global `PTR_pCharsetTex_00950520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950520` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 7e dc 00 00 00 00 00`

**Decoded Value:** `00dc7ee0`

### C-like Declaration

```c
// Global Variable: PTR_pCharsetTex_00950520
// Address:  0x950520
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 7e dc 00 00 00 00 00
// Decoded value:   00dc7ee0

pointer PTR_pCharsetTex_00950520 = 00dc7ee0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c90cc` | CCustomRoadsignMgr::Initialise | CCustomRoadsignMgr | READ | No |
| `0x7c91b4` | CCustomRoadsignMgr::CreateRoadsignTexture | CCustomRoadsignMgr | READ | No |
| `0x7c9120` | CCustomRoadsignMgr::Shutdown | CCustomRoadsignMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc7ee0` | — | — | — | DATA | No |
