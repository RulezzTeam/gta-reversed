# Global `PTR_RenderSplash_00942850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942850` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 03 62 00 00 00 00 00`

**Decoded Value:** `006203fc`

### C-like Declaration

```c
// Global Variable: PTR_RenderSplash_00942850
// Address:  0x942850
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 03 62 00 00 00 00 00
// Decoded value:   006203fc

pointer PTR_RenderSplash_00942850 = 006203fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322f44` | CLoadingScreen::RenderSplash | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6203fc` | CLoadingScreen::RenderSplash | — | — | DATA | No |
