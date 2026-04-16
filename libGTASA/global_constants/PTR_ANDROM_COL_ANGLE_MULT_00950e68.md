# Global `PTR_ANDROM_COL_ANGLE_MULT_00950e68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950e68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 dc 98 00 00 00 00 00`

**Decoded Value:** `0098dc20`

### C-like Declaration

```c
// Global Variable: PTR_ANDROM_COL_ANGLE_MULT_00950e68
// Address:  0x950e68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 dc 98 00 00 00 00 00
// Decoded value:   0098dc20

pointer PTR_ANDROM_COL_ANGLE_MULT_00950e68 = 0098dc20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x79b330` | CPlane::PreRender | CPlane | READ | No |
| `0x770aa4` | CAutomobile::GetMovingCollisionOffset | CAutomobile | READ | No |
| `0x77091c` | CAutomobile::AddMovingCollisionSpeed | CAutomobile | READ | No |
| `0x7703f0` | CAutomobile::UpdateMovingCollision | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98dc20` | — | — | — | DATA | No |
