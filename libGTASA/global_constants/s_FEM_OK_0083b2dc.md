# Global `s_FEM_OK_0083b2dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b2dc` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 4d 5f 4f 4b 00`

**Decoded Value:** `FEM_OK`

### C-like Declaration

```c
// Global Variable: s_FEM_OK_0083b2dc
// Address:  0x83b2dc
// Type:     string
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 4d 5f 4f 4b 00
// Decoded value:   FEM_OK

const char* s_FEM_OK_0083b2dc = "FEM_OK";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4579cc` | MobileMenu::LoadFailed | MobileMenu | DATA | No |
| `0x457a90` | MobileMenu::SaveFailed | MobileMenu | DATA | No |
| `0x467290` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | DATA | No |
| `0x4674d8` | CloudWaitScreen::Render | CloudWaitScreen | DATA | No |
| `0x4667ac` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | DATA | No |
