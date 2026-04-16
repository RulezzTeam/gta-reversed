# Global `PTR_Shutdown_0093e670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e670` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 af 43 00 00 00 00 00`

**Decoded Value:** `0043afc8`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_0093e670
// Address:  0x93e670
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 af 43 00 00 00 00 00
// Decoded value:   0043afc8

pointer PTR_Shutdown_0093e670 = 0043afc8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ab84` | CIplStore::Shutdown | CIplStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43afc8` | CIplStore::Shutdown | — | — | DATA | No |
