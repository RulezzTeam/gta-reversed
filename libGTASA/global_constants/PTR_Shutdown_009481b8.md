# Global `PTR_Shutdown_009481b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9481b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 03 53 00 00 00 00 00`

**Decoded Value:** `005303bc`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_009481b8
// Address:  0x9481b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 03 53 00 00 00 00 00
// Decoded value:   005303bc

pointer PTR_Shutdown_009481b8 = 005303bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e214` | CStuntJumpManager::Shutdown | CStuntJumpManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5303bc` | CStuntJumpManager::Shutdown | — | — | DATA | No |
