# Global `PTR_SetTaskSecondary_0093fe08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fe08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 e5 74 00 00 00 00 00`

**Decoded Value:** `0074e5c8`

### C-like Declaration

```c
// Global Variable: PTR_SetTaskSecondary_0093fe08
// Address:  0x93fe08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 e5 74 00 00 00 00 00
// Decoded value:   0074e5c8

pointer PTR_SetTaskSecondary_0093fe08 = 0074e5c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31dab4` | CTaskManager::SetTaskSecondary | CTaskManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x74e5c8` | CTaskManager::SetTaskSecondary | — | — | DATA | No |
