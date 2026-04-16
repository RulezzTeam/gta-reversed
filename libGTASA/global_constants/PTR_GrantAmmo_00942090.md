# Global `PTR_GrantAmmo_00942090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942090` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 b8 69 00 00 00 00 00`

**Decoded Value:** `0069b8a0`

### C-like Declaration

```c
// Global Variable: PTR_GrantAmmo_00942090
// Address:  0x942090
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 b8 69 00 00 00 00 00
// Decoded value:   0069b8a0

pointer PTR_GrantAmmo_00942090 = 0069b8a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321fc4` | CPed::GrantAmmo | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69b8a0` | CPed::GrantAmmo | — | — | DATA | No |
