# Global `PTR_ms_bPhotographHasBeenTaken_0094a440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a440` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 b0 e2 00 00 00 00 00`

**Decoded Value:** `00e2b028`

### C-like Declaration

```c
// Global Variable: PTR_ms_bPhotographHasBeenTaken_0094a440
// Address:  0x94a440
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 b0 e2 00 00 00 00 00
// Decoded value:   00e2b028

pointer PTR_ms_bPhotographHasBeenTaken_0094a440 = 00e2b028;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x803e08` | CWeapon::TakePhotograph | CWeapon | READ | No |
| `0x800ab0` | CWeapon::InitialiseWeapons | CWeapon | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2b028` | — | — | — | DATA | No |
