# Global `PTR_AddOne_00941bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941bb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 b6 4c 00 00 00 00 00`

**Decoded Value:** `004cb650`

### C-like Declaration

```c
// Global Variable: PTR_AddOne_00941bb0
// Address:  0x941bb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 b6 4c 00 00 00 00 00
// Decoded value:   004cb650

pointer PTR_AddOne_00941bb0 = 004cb650;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321604` | CEntryExitManager::AddOne | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4cb650` | CEntryExitManager::AddOne | — | — | DATA | No |
