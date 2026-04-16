# Global `PTR_ObjectFireDamage_00942200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942200` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 ec 63 00 00 00 00 00`

**Decoded Value:** `0063ec34`

### C-like Declaration

```c
// Global Variable: PTR_ObjectFireDamage_00942200
// Address:  0x942200
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 ec 63 00 00 00 00 00
// Decoded value:   0063ec34

pointer PTR_ObjectFireDamage_00942200 = 0063ec34;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3222a4` | CObject::ObjectFireDamage | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63ec34` | CObject::ObjectFireDamage | — | — | DATA | No |
