# Global `PTR_Initialise_00942550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942550` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 e4 7f 00 00 00 00 00`

**Decoded Value:** `007fe410`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_00942550
// Address:  0x942550
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 e4 7f 00 00 00 00 00
// Decoded value:   007fe410

pointer PTR_Initialise_00942550 = 007fe410;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322944` | CProjectileInfo::Initialise | CProjectileInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fe410` | CProjectileInfo::Initialise | — | — | DATA | No |
