# Global `PTR_ProcessPCMenuOptions_00947730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947730` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 b4 61 00 00 00 00 00`

**Decoded Value:** `0061b430`

### C-like Declaration

```c
// Global Variable: PTR_ProcessPCMenuOptions_00947730
// Address:  0x947730
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 b4 61 00 00 00 00 00
// Decoded value:   0061b430

pointer PTR_ProcessPCMenuOptions_00947730 = 0061b430;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32cd04` | CMenuManager::ProcessPCMenuOptions | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x61b430` | CMenuManager::ProcessPCMenuOptions | — | — | DATA | No |
