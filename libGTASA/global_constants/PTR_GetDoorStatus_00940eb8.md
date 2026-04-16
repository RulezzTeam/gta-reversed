# Global `PTR_GetDoorStatus_00940eb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940eb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 0a 79 00 00 00 00 00`

**Decoded Value:** `00790a08`

### C-like Declaration

```c
// Global Variable: PTR_GetDoorStatus_00940eb8
// Address:  0x940eb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 0a 79 00 00 00 00 00
// Decoded value:   00790a08

pointer PTR_GetDoorStatus_00940eb8 = 00790a08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31fc14` | CDamageManager::GetDoorStatus | CDamageManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x790a08` | CDamageManager::GetDoorStatus | — | — | DATA | No |
