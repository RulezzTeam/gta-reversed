# Global `PTR_SetRopeHeight_00941050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941050` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc f1 63 00 00 00 00 00`

**Decoded Value:** `0063f1cc`

### C-like Declaration

```c
// Global Variable: PTR_SetRopeHeight_00941050
// Address:  0x941050
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc f1 63 00 00 00 00 00
// Decoded value:   0063f1cc

pointer PTR_SetRopeHeight_00941050 = 0063f1cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ff44` | CObject::SetRopeHeight | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63f1cc` | CObject::SetRopeHeight | — | — | DATA | No |
