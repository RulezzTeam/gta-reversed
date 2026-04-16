# Global `PTR_Shutdown_00947308`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947308` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 8c 7f 00 00 00 00 00`

**Decoded Value:** `007f8cc4`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00947308
// Address:  0x947308
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 8c 7f 00 00 00 00 00
// Decoded value:   007f8cc4

pointer PTR_Shutdown_00947308 = 007f8cc4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c4b4` | CTxdStore::Shutdown | CTxdStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f8cc4` | CTxdStore::Shutdown | — | — | DATA | No |
