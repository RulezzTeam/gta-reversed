# Global `PTR_SetDoorStatus_009490a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9490a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 09 79 00 00 00 00 00`

**Decoded Value:** `007909e4`

### C-like Declaration

```c
// Global Variable: PTR_SetDoorStatus_009490a0
// Address:  0x9490a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 09 79 00 00 00 00 00
// Decoded value:   007909e4

pointer PTR_SetDoorStatus_009490a0 = 007909e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ffe4` | CDamageManager::SetDoorStatus | CDamageManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7909e4` | CDamageManager::SetDoorStatus | — | — | DATA | No |
