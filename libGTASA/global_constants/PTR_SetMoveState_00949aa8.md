# Global `PTR_SetMoveState_00949aa8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949aa8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 6c 69 00 00 00 00 00`

**Decoded Value:** `00696cac`

### C-like Declaration

```c
// Global Variable: PTR_SetMoveState_00949aa8
// Address:  0x949aa8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 6c 69 00 00 00 00 00
// Decoded value:   00696cac

pointer PTR_SetMoveState_00949aa8 = 00696cac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3313f4` | CPed::SetMoveState | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x696cac` | CPed::SetMoveState | — | — | DATA | No |
