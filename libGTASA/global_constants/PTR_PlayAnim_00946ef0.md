# Global `PTR_PlayAnim_00946ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946ef0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 f9 75 00 00 00 00 00`

**Decoded Value:** `0075f9f0`

### C-like Declaration

```c
// Global Variable: PTR_PlayAnim_00946ef0
// Address:  0x946ef0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 f9 75 00 00 00 00 00
// Decoded value:   0075f9f0

pointer PTR_PlayAnim_00946ef0 = 0075f9f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32bc84` | CTaskSimpleHoldEntity::PlayAnim | CTaskSimpleHoldEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x75f9f0` | CTaskSimpleHoldEntity::PlayAnim | — | — | DATA | No |
