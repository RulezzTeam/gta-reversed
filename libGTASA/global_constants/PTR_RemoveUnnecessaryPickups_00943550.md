# Global `PTR_RemoveUnnecessaryPickups_00943550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943550` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 88 4e 00 00 00 00 00`

**Decoded Value:** `004e88f8`

### C-like Declaration

```c
// Global Variable: PTR_RemoveUnnecessaryPickups_00943550
// Address:  0x943550
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 88 4e 00 00 00 00 00
// Decoded value:   004e88f8

pointer PTR_RemoveUnnecessaryPickups_00943550 = 004e88f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324944` | CPickups::RemoveUnnecessaryPickups | CPickups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4e88f8` | CPickups::RemoveUnnecessaryPickups | — | — | DATA | No |
