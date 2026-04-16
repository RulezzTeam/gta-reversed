# Global `PTR_SetPreviousScreen_00926b38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x926b38` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `10 7e 45 00 00 00 00 00`

**Decoded Value:** `00457e10`

### C-like Declaration

```c
// Global Variable: PTR_SetPreviousScreen_00926b38
// Address:  0x926b38
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 10 7e 45 00 00 00 00 00
// Decoded value:   00457e10

undefined * PTR_SetPreviousScreen_00926b38 = 00457e10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4671c0` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | READ | No |
| `0x467500` | CloudWaitScreen::Render | CloudWaitScreen | READ | No |
| `0x4667dc` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x457e10` | MenuScreen::SetPreviousScreen | — | — | DATA | No |
