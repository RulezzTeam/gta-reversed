# Global `PTR_SetCurrentWeapon_009485f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9485f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 b7 69 00 00 00 00 00`

**Decoded Value:** `0069b7b0`

### C-like Declaration

```c
// Global Variable: PTR_SetCurrentWeapon_009485f0
// Address:  0x9485f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 b7 69 00 00 00 00 00
// Decoded value:   0069b7b0

pointer PTR_SetCurrentWeapon_009485f0 = 0069b7b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ea84` | CPed::SetCurrentWeapon | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69b7b0` | CPed::SetCurrentWeapon | — | — | DATA | No |
