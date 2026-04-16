# Global `PTR_Shutdown_00942d18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942d18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 54 4a 00 00 00 00 00`

**Decoded Value:** `004a544c`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00942d18
// Address:  0x942d18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 54 4a 00 00 00 00 00
// Decoded value:   004a544c

pointer PTR_Shutdown_00942d18 = 004a544c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3238d4` | CColStore::Shutdown | CColStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a544c` | CColStore::Shutdown | — | — | DATA | No |
