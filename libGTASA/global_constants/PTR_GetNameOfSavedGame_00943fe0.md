# Global `PTR_GetNameOfSavedGame_00943fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943fe0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 5b 67 00 00 00 00 00`

**Decoded Value:** `00675b34`

### C-like Declaration

```c
// Global Variable: PTR_GetNameOfSavedGame_00943fe0
// Address:  0x943fe0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 5b 67 00 00 00 00 00
// Decoded value:   00675b34

pointer PTR_GetNameOfSavedGame_00943fe0 = 00675b34;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325e64` | CGenericGameStorage::GetNameOfSavedGame | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x675b34` | CGenericGameStorage::GetNameOfSavedGame | — | — | DATA | No |
