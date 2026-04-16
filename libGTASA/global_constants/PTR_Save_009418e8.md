# Global `PTR_Save_009418e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9418e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 14 68 00 00 00 00 00`

**Decoded Value:** `00681440`

### C-like Declaration

```c
// Global Variable: PTR_Save_009418e8
// Address:  0x9418e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 14 68 00 00 00 00 00
// Decoded value:   00681440

pointer PTR_Save_009418e8 = 00681440;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321074` | CStuntJumpManager::Save | CStuntJumpManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x681440` | CStuntJumpManager::Save | — | — | DATA | No |
