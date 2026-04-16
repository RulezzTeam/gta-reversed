# Global `PTR_SetDoorStatus_00948d08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948d08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 09 79 00 00 00 00 00`

**Decoded Value:** `007909d0`

### C-like Declaration

```c
// Global Variable: PTR_SetDoorStatus_00948d08
// Address:  0x948d08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 09 79 00 00 00 00 00
// Decoded value:   007909d0

pointer PTR_SetDoorStatus_00948d08 = 007909d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f8b4` | CDamageManager::SetDoorStatus | CDamageManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7909d0` | CDamageManager::SetDoorStatus | — | — | DATA | No |
