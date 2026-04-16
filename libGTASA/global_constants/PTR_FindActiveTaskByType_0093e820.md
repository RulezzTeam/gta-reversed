# Global `PTR_FindActiveTaskByType_0093e820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e820` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 e3 74 00 00 00 00 00`

**Decoded Value:** `0074e348`

### C-like Declaration

```c
// Global Variable: PTR_FindActiveTaskByType_0093e820
// Address:  0x93e820
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 e3 74 00 00 00 00 00
// Decoded value:   0074e348

pointer PTR_FindActiveTaskByType_0093e820 = 0074e348;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31aee4` | CTaskManager::FindActiveTaskByType | CTaskManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x74e348` | CTaskManager::FindActiveTaskByType | — | — | DATA | No |
