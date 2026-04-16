# Global `PTR_pEmptyBunchList_0094bec8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bec8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 6a df 00 00 00 00 00`

**Decoded Value:** `00df6aa8`

### C-like Declaration

```c
// Global Variable: PTR_pEmptyBunchList_0094bec8
// Address:  0x94bec8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 6a df 00 00 00 00 00
// Decoded value:   00df6aa8

pointer PTR_pEmptyBunchList_0094bec8 = 00df6aa8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e1b40` | CShadows::UpdateStaticShadows | CShadows | READ | No |
| `0x7e152c` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7e154c` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7dd978` | CStaticShadow::Free | CStaticShadow | READ | No |
| `0x7dd3d0` | CShadows::Init | CShadows | READ | No |
| `0x7dd8c0` | CShadows::StoreStaticShadow | CShadows | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdf6aa8` | — | — | — | DATA | No |
