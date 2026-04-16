# Global `PTR_SetTask_00943648`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943648` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 e0 74 00 00 00 00 00`

**Decoded Value:** `0074e084`

### C-like Declaration

```c
// Global Variable: PTR_SetTask_00943648
// Address:  0x943648
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 e0 74 00 00 00 00 00
// Decoded value:   0074e084

pointer PTR_SetTask_00943648 = 0074e084;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324b34` | CTaskManager::SetTask | CTaskManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x74e084` | CTaskManager::SetTask | — | — | DATA | No |
