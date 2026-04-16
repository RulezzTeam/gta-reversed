# Global `PTR_GetCarColourFromGrid_00949598`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949598` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 30 62 00 00 00 00 00`

**Decoded Value:** `0062308c`

### C-like Declaration

```c
// Global Variable: PTR_GetCarColourFromGrid_00949598
// Address:  0x949598
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 30 62 00 00 00 00 00
// Decoded value:   0062308c

pointer PTR_GetCarColourFromGrid_00949598 = 0062308c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3309d4` | CMenuSystem::GetCarColourFromGrid | CMenuSystem | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x62308c` | CMenuSystem::GetCarColourFromGrid | — | — | DATA | No |
