# Global `PTR_InitForDownload_00940418`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940418` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 75 45 00 00 00 00 00`

**Decoded Value:** `004575f0`

### C-like Declaration

```c
// Global Variable: PTR_InitForDownload_00940418
// Address:  0x940418
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 75 45 00 00 00 00 00
// Decoded value:   004575f0

pointer PTR_InitForDownload_00940418 = 004575f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e6d4` | MobileMenu::InitForDownload | MobileMenu | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4575f0` | MobileMenu::InitForDownload | — | — | DATA | No |
