# Global `PTR_AddRef_00947ff8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947ff8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 58 4a 00 00 00 00 00`

**Decoded Value:** `004a5824`

### C-like Declaration

```c
// Global Variable: PTR_AddRef_00947ff8
// Address:  0x947ff8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 58 4a 00 00 00 00 00
// Decoded value:   004a5824

pointer PTR_AddRef_00947ff8 = 004a5824;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32de94` | CColStore::AddRef | CColStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a5824` | CColStore::AddRef | — | — | DATA | No |
