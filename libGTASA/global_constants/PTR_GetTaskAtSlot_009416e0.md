# Global `PTR_GetTaskAtSlot_009416e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9416e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 6f 6f 00 00 00 00 00`

**Decoded Value:** `006f6ff0`

### C-like Declaration

```c
// Global Variable: PTR_GetTaskAtSlot_009416e0
// Address:  0x9416e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 6f 6f 00 00 00 00 00
// Decoded value:   006f6ff0

pointer PTR_GetTaskAtSlot_009416e0 = 006f6ff0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320c64` | CTaskSimpleIKManager::GetTaskAtSlot | CTaskSimpleIKManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f6ff0` | CTaskSimpleIKManager::GetTaskAtSlot | — | — | DATA | No |
