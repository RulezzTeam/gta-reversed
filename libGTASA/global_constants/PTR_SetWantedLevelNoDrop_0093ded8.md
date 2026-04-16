# Global `PTR_SetWantedLevelNoDrop_0093ded8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ded8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 5e 60 00 00 00 00 00`

**Decoded Value:** `00605eb4`

### C-like Declaration

```c
// Global Variable: PTR_SetWantedLevelNoDrop_0093ded8
// Address:  0x93ded8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 5e 60 00 00 00 00 00
// Decoded value:   00605eb4

pointer PTR_SetWantedLevelNoDrop_0093ded8 = 00605eb4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319c54` | CWanted::SetWantedLevelNoDrop | CWanted | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x605eb4` | CWanted::SetWantedLevelNoDrop | — | — | DATA | No |
