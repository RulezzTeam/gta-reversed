# Global `PTR_FindNearestEntryExit_00945828`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945828` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 cd 4c 00 00 00 00 00`

**Decoded Value:** `004ccdb0`

### C-like Declaration

```c
// Global Variable: PTR_FindNearestEntryExit_00945828
// Address:  0x945828
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 cd 4c 00 00 00 00 00
// Decoded value:   004ccdb0

pointer PTR_FindNearestEntryExit_00945828 = 004ccdb0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328ef4` | CEntryExitManager::FindNearestEntryExit | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4ccdb0` | CEntryExitManager::FindNearestEntryExit | — | — | DATA | No |
