# Global `PTR_Shutdown_00941eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941eb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 44 7e 00 00 00 00 00`

**Decoded Value:** `007e44a0`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00941eb0
// Address:  0x941eb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 44 7e 00 00 00 00 00
// Decoded value:   007e44a0

pointer PTR_Shutdown_00941eb0 = 007e44a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321c04` | CSpecialFX::Shutdown | CSpecialFX | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7e44a0` | CSpecialFX::Shutdown | — | — | DATA | No |
