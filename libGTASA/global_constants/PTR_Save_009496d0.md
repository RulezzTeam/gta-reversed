# Global `PTR_Save_009496d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9496d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 f5 67 00 00 00 00 00`

**Decoded Value:** `0067f5a8`

### C-like Declaration

```c
// Global Variable: PTR_Save_009496d0
// Address:  0x9496d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 f5 67 00 00 00 00 00
// Decoded value:   0067f5a8

pointer PTR_Save_009496d0 = 0067f5a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330c44` | CRestart::Save | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x67f5a8` | CRestart::Save | — | — | DATA | No |
