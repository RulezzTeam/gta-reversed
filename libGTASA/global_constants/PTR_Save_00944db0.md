# Global `PTR_Save_00944db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944db0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 15 68 00 00 00 00 00`

**Decoded Value:** `006815e0`

### C-like Declaration

```c
// Global Variable: PTR_Save_00944db0
// Address:  0x944db0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 15 68 00 00 00 00 00
// Decoded value:   006815e0

pointer PTR_Save_00944db0 = 006815e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327a04` | CEntryExitManager::Save | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6815e0` | CEntryExitManager::Save | — | — | DATA | No |
