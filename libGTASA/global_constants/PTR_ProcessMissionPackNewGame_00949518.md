# Global `PTR_ProcessMissionPackNewGame_00949518`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949518` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 ba 61 00 00 00 00 00`

**Decoded Value:** `0061baf0`

### C-like Declaration

```c
// Global Variable: PTR_ProcessMissionPackNewGame_00949518
// Address:  0x949518
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 ba 61 00 00 00 00 00
// Decoded value:   0061baf0

pointer PTR_ProcessMissionPackNewGame_00949518 = 0061baf0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3308d4` | CMenuManager::ProcessMissionPackNewGame | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x61baf0` | CMenuManager::ProcessMissionPackNewGame | — | — | DATA | No |
