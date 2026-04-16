# Global `PTR_vtable_0094ec48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ec48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 5a 92 00 00 00 00 00`

**Decoded Value:** `00925aa0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094ec48
// Address:  0x94ec48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 5a 92 00 00 00 00 00
// Decoded value:   00925aa0

pointer PTR_vtable_0094ec48 = 00925aa0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x452ec4` | MobileMenu::UpdateDownload | MobileMenu | READ | No |
| `0x457194` | MobileMenu::InitForPause | MobileMenu | READ | No |
| `0x4575bc` | MobileMenu::InitForTitle | MobileMenu | READ | No |
| `0x4576cc` | MobileMenu::InitForSignedOut | MobileMenu | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x925aa0` | — | — | — | DATA | No |
