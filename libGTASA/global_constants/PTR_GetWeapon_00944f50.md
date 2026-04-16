# Global `PTR_GetWeapon_00944f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944f50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 d9 5d 00 00 00 00 00`

**Decoded Value:** `005dd9d0`

### C-like Declaration

```c
// Global Variable: PTR_GetWeapon_00944f50
// Address:  0x944f50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 d9 5d 00 00 00 00 00
// Decoded value:   005dd9d0

pointer PTR_GetWeapon_00944f50 = 005dd9d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327d44` | CPad::GetWeapon | CPad | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5dd9d0` | CPad::GetWeapon | — | — | DATA | No |
