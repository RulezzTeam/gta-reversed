# Global `PTR_Shutdown_009412b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9412b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 59 7d 00 00 00 00 00`

**Decoded Value:** `007d59b4`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_009412b0
// Address:  0x9412b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 59 7d 00 00 00 00 00
// Decoded value:   007d59b4

pointer PTR_Shutdown_009412b0 = 007d59b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320404` | CPlayerSkin::Shutdown | CPlayerSkin | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7d59b4` | CPlayerSkin::Shutdown | — | — | DATA | No |
