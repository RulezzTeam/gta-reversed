# Global `PTR_RemoveAllScriptFires_009409d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9409d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 56 5d 00 00 00 00 00`

**Decoded Value:** `005d56c4`

### C-like Declaration

```c
// Global Variable: PTR_RemoveAllScriptFires_009409d0
// Address:  0x9409d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 56 5d 00 00 00 00 00
// Decoded value:   005d56c4

pointer PTR_RemoveAllScriptFires_009409d0 = 005d56c4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f244` | CFireManager::RemoveAllScriptFires | CFireManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d56c4` | CFireManager::RemoveAllScriptFires | — | — | DATA | No |
