# Global `PTR_ObjectDamage_00948f68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948f68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 cf 63 00 00 00 00 00`

**Decoded Value:** `0063cf40`

### C-like Declaration

```c
// Global Variable: PTR_ObjectDamage_00948f68
// Address:  0x948f68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 cf 63 00 00 00 00 00
// Decoded value:   0063cf40

pointer PTR_ObjectDamage_00948f68 = 0063cf40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fd74` | CObject::ObjectDamage | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63cf40` | CObject::ObjectDamage | — | — | DATA | No |
