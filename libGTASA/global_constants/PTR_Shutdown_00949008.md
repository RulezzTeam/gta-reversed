# Global `PTR_Shutdown_00949008`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949008` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 31 5d 00 00 00 00 00`

**Decoded Value:** `005d3140`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00949008
// Address:  0x949008
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 31 5d 00 00 00 00 00
// Decoded value:   005d3140

pointer PTR_Shutdown_00949008 = 005d3140;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32feb4` | CFireManager::Shutdown | CFireManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d3140` | CFireManager::Shutdown | — | — | DATA | No |
