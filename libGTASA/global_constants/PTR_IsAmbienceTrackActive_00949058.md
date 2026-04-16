# Global `PTR_IsAmbienceTrackActive_00949058`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949058` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 bc 56 00 00 00 00 00`

**Decoded Value:** `0056bc38`

### C-like Declaration

```c
// Global Variable: PTR_IsAmbienceTrackActive_00949058
// Address:  0x949058
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 bc 56 00 00 00 00 00
// Decoded value:   0056bc38

pointer PTR_IsAmbienceTrackActive_00949058 = 0056bc38;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ff54` | CAEAmbienceTrackManager::IsAmbienceTrackActive | CAEAmbienceTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56bc38` | CAEAmbienceTrackManager::IsAmbienceTrackActive | — | — | DATA | No |
