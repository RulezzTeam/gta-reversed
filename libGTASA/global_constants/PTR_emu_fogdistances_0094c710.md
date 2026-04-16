# Global `PTR_emu_fogdistances_0094c710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c710` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 21 95 00 00 00 00 00`

**Decoded Value:** `009521b8`

### C-like Declaration

```c
// Global Variable: PTR_emu_fogdistances_0094c710
// Address:  0x94c710
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 21 95 00 00 00 00 00
// Decoded value:   009521b8

pointer PTR_emu_fogdistances_0094c710 = 009521b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x352bfc` | emu_DistanceFogSetup | — | READ | No |
| `0x352cbc` | emu_DistanceFogGetParameters | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9521b8` | — | — | — | DATA | No |
