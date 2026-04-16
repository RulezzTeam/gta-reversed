# Global `PTR_Shutdown_00944590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944590` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 5b 5d 00 00 00 00 00`

**Decoded Value:** `005d5b00`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00944590
// Address:  0x944590
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 5b 5d 00 00 00 00 00
// Decoded value:   005d5b00

pointer PTR_Shutdown_00944590 = 005d5b00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3269c4` | CGame::Shutdown | CGame | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5b00` | CGame::Shutdown | — | — | DATA | No |
