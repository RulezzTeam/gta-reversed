# Global `PTR_PostEntryExitsCreation_00947718`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947718` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 bc 4c 00 00 00 00 00`

**Decoded Value:** `004cbc14`

### C-like Declaration

```c
// Global Variable: PTR_PostEntryExitsCreation_00947718
// Address:  0x947718
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 bc 4c 00 00 00 00 00
// Decoded value:   004cbc14

pointer PTR_PostEntryExitsCreation_00947718 = 004cbc14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ccd4` | CEntryExitManager::PostEntryExitsCreation | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4cbc14` | CEntryExitManager::PostEntryExitsCreation | — | — | DATA | No |
