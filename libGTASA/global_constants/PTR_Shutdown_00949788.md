# Global `PTR_Shutdown_00949788`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949788` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 e4 7f 00 00 00 00 00`

**Decoded Value:** `007fe4b4`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00949788
// Address:  0x949788
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 e4 7f 00 00 00 00 00
// Decoded value:   007fe4b4

pointer PTR_Shutdown_00949788 = 007fe4b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330db4` | CProjectileInfo::Shutdown | CProjectileInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fe4b4` | CProjectileInfo::Shutdown | — | — | DATA | No |
