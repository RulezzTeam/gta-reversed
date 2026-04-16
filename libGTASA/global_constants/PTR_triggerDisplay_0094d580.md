# Global `PTR_triggerDisplay_0094d580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d580` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 dc e3 00 00 00 00 00`

**Decoded Value:** `00e3dcc0`

### C-like Declaration

```c
// Global Variable: PTR_triggerDisplay_0094d580
// Address:  0x94d580
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 dc e3 00 00 00 00 00
// Decoded value:   00e3dcc0

pointer PTR_triggerDisplay_0094d580 = 00e3dcc0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x80bafc` | SecuromDisplayInit | — | READ | No |
| `0x80bbe0` | SecuromStateDisplay | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3dcc0` | — | — | — | DATA | No |
