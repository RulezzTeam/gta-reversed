# Global `PTR_Shutdown_00944ba8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944ba8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 c5 7f 00 00 00 00 00`

**Decoded Value:** `007fc558`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00944ba8
// Address:  0x944ba8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 c5 7f 00 00 00 00 00
// Decoded value:   007fc558

pointer PTR_Shutdown_00944ba8 = 007fc558;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3275f4` | CBulletInfo::Shutdown | CBulletInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fc558` | CBulletInfo::Shutdown | — | — | DATA | No |
