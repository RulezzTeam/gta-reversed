# Global `PTR_SetBumperDamage_00942d78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942d78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 29 77 00 00 00 00 00`

**Decoded Value:** `007729ec`

### C-like Declaration

```c
// Global Variable: PTR_SetBumperDamage_00942d78
// Address:  0x942d78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 29 77 00 00 00 00 00
// Decoded value:   007729ec

pointer PTR_SetBumperDamage_00942d78 = 007729ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323994` | CAutomobile::SetBumperDamage | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7729ec` | CAutomobile::SetBumperDamage | — | — | DATA | No |
