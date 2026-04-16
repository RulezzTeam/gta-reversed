# Global `PTR_AffectsPed_00946be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946be0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 4b 54 00 00 00 00 00`

**Decoded Value:** `00544bac`

### C-like Declaration

```c
// Global Variable: PTR_AffectsPed_00946be0
// Address:  0x946be0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 4b 54 00 00 00 00 00
// Decoded value:   00544bac

pointer PTR_AffectsPed_00946be0 = 00544bac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b664` | CEventDamage::AffectsPed | CEventDamage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x544bac` | CEventDamage::AffectsPed | — | — | DATA | No |
