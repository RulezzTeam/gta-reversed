# Global `PTR_ClearAllMessagesDisplayedByGame_00949968`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949968` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 cf 76 00 00 00 00 00`

**Decoded Value:** `0076cf50`

### C-like Declaration

```c
// Global Variable: PTR_ClearAllMessagesDisplayedByGame_00949968
// Address:  0x949968
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 cf 76 00 00 00 00 00
// Decoded value:   0076cf50

pointer PTR_ClearAllMessagesDisplayedByGame_00949968 = 0076cf50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331174` | CMessages::ClearAllMessagesDisplayedByGame | CMessages | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x76cf50` | CMessages::ClearAllMessagesDisplayedByGame | — | — | DATA | No |
