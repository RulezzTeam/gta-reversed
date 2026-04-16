# Global `PTR_DetachFromRwObject_00948a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948a80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac b5 5c 00 00 00 00 00`

**Decoded Value:** `005cb5ac`

### C-like Declaration

```c
// Global Variable: PTR_DetachFromRwObject_00948a80
// Address:  0x948a80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac b5 5c 00 00 00 00 00
// Decoded value:   005cb5ac

pointer PTR_DetachFromRwObject_00948a80 = 005cb5ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f3a4` | CEntity::DetachFromRwObject | CEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5cb5ac` | CEntity::DetachFromRwObject | — | — | DATA | No |
