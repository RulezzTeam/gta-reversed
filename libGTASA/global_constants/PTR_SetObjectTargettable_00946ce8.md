# Global `PTR_SetObjectTargettable_00946ce8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946ce8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 ee 63 00 00 00 00 00`

**Decoded Value:** `0063ee90`

### C-like Declaration

```c
// Global Variable: PTR_SetObjectTargettable_00946ce8
// Address:  0x946ce8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 ee 63 00 00 00 00 00
// Decoded value:   0063ee90

pointer PTR_SetObjectTargettable_00946ce8 = 0063ee90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b874` | CObject::SetObjectTargettable | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63ee90` | CObject::SetObjectTargettable | — | — | DATA | No |
