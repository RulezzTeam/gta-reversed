# Global `PTR_ProcessPlayerWeapon_00943398`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943398` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 32 75 00 00 00 00 00`

**Decoded Value:** `0075329c`

### C-like Declaration

```c
// Global Variable: PTR_ProcessPlayerWeapon_00943398
// Address:  0x943398
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 32 75 00 00 00 00 00
// Decoded value:   0075329c

pointer PTR_ProcessPlayerWeapon_00943398 = 0075329c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3245d4` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x75329c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | — | — | DATA | No |
