# Global `PTR_AddShot_00946360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946360` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 02 80 00 00 00 00 00`

**Decoded Value:** `00800294`

### C-like Declaration

```c
// Global Variable: PTR_AddShot_00946360
// Address:  0x946360
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 02 80 00 00 00 00 00
// Decoded value:   00800294

pointer PTR_AddShot_00946360 = 00800294;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a564` | CShotInfo::AddShot | CShotInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x800294` | CShotInfo::AddShot | — | — | DATA | No |
