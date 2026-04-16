# Global `PTR_GetEngineStatus_00941e78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941e78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 0a 79 00 00 00 00 00`

**Decoded Value:** `00790a64`

### C-like Declaration

```c
// Global Variable: PTR_GetEngineStatus_00941e78
// Address:  0x941e78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 0a 79 00 00 00 00 00
// Decoded value:   00790a64

pointer PTR_GetEngineStatus_00941e78 = 00790a64;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321b94` | CDamageManager::GetEngineStatus | CDamageManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x790a64` | CDamageManager::GetEngineStatus | — | — | DATA | No |
