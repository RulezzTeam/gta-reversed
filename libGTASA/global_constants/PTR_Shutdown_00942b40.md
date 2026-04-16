# Global `PTR_Shutdown_00942b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942b40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 c3 49 00 00 00 00 00`

**Decoded Value:** `0049c374`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00942b40
// Address:  0x942b40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 c3 49 00 00 00 00 00
// Decoded value:   0049c374

pointer PTR_Shutdown_00942b40 = 0049c374;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323524` | CCollision::Shutdown | CCollision | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x49c374` | CCollision::Shutdown | — | — | DATA | No |
