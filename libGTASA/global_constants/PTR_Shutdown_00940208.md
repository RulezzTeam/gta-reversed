# Global `PTR_Shutdown_00940208`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940208` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 0b 80 00 00 00 00 00`

**Decoded Value:** `00800bf0`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00940208
// Address:  0x940208
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 0b 80 00 00 00 00 00
// Decoded value:   00800bf0

pointer PTR_Shutdown_00940208 = 00800bf0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e2b4` | CWeapon::Shutdown | CWeapon | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x800bf0` | CWeapon::Shutdown | — | — | DATA | No |
