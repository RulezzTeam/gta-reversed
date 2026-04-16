# Global `PTR_LoadFailed_009422d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9422d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 79 45 00 00 00 00 00`

**Decoded Value:** `00457940`

### C-like Declaration

```c
// Global Variable: PTR_LoadFailed_009422d8
// Address:  0x9422d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 79 45 00 00 00 00 00
// Decoded value:   00457940

pointer PTR_LoadFailed_009422d8 = 00457940;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322454` | MobileMenu::LoadFailed | MobileMenu | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x457940` | MobileMenu::LoadFailed | — | — | DATA | No |
