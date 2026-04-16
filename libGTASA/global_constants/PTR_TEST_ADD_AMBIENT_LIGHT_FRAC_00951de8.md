# Global `PTR_TEST_ADD_AMBIENT_LIGHT_FRAC_00951de8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951de8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 63 98 00 00 00 00 00`

**Decoded Value:** `00986350`

### C-like Declaration

```c
// Global Variable: PTR_TEST_ADD_AMBIENT_LIGHT_FRAC_00951de8
// Address:  0x951de8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 63 98 00 00 00 00 00
// Decoded value:   00986350

pointer PTR_TEST_ADD_AMBIENT_LIGHT_FRAC_00951de8 = 00986350;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5eb1a8` | CPhysical::GetLightingFromCol | CPhysical | READ | No |
| `0x5eb294` | CPhysical::GetLightingTotal | CPhysical | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986350` | — | — | — | DATA | No |
