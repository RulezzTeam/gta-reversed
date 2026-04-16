# Global `PTR_SetEngineStatus_00941850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941850` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 0a 79 00 00 00 00 00`

**Decoded Value:** `00790a50`

### C-like Declaration

```c
// Global Variable: PTR_SetEngineStatus_00941850
// Address:  0x941850
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 0a 79 00 00 00 00 00
// Decoded value:   00790a50

pointer PTR_SetEngineStatus_00941850 = 00790a50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320f44` | CDamageManager::SetEngineStatus | CDamageManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x790a50` | CDamageManager::SetEngineStatus | — | — | DATA | No |
