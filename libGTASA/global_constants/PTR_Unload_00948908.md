# Global `PTR_Unload_00948908`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948908` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 74 45 00 00 00 00 00`

**Decoded Value:** `004574ec`

### C-like Declaration

```c
// Global Variable: PTR_Unload_00948908
// Address:  0x948908
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 74 45 00 00 00 00 00
// Decoded value:   004574ec

pointer PTR_Unload_00948908 = 004574ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f0b4` | MobileMenu::Unload | MobileMenu | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4574ec` | MobileMenu::Unload | — | — | DATA | No |
