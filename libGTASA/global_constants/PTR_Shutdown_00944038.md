# Global `PTR_Shutdown_00944038`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944038` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 02 62 00 00 00 00 00`

**Decoded Value:** `00620208`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00944038
// Address:  0x944038
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 02 62 00 00 00 00 00
// Decoded value:   00620208

pointer PTR_Shutdown_00944038 = 00620208;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325f14` | CLoadingScreen::Shutdown | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x620208` | CLoadingScreen::Shutdown | — | — | DATA | No |
