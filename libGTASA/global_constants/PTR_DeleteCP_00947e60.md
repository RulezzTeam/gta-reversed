# Global `PTR_DeleteCP_00947e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947e60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 8b 7e 00 00 00 00 00`

**Decoded Value:** `007e8b30`

### C-like Declaration

```c
// Global Variable: PTR_DeleteCP_00947e60
// Address:  0x947e60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 8b 7e 00 00 00 00 00
// Decoded value:   007e8b30

pointer PTR_DeleteCP_00947e60 = 007e8b30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32db64` | CCheckpoints::DeleteCP | CCheckpoints | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7e8b30` | CCheckpoints::DeleteCP | — | — | DATA | No |
