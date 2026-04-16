# Global `PTR_Initialise_0093e340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e340` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 0b 80 00 00 00 00 00`

**Decoded Value:** `00800b10`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_0093e340
// Address:  0x93e340
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 0b 80 00 00 00 00 00
// Decoded value:   00800b10

pointer PTR_Initialise_0093e340 = 00800b10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a524` | CWeapon::Initialise | CWeapon | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x800b10` | CWeapon::Initialise | — | — | DATA | No |
