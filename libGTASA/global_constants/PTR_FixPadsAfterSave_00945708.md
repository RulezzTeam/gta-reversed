# Global `PTR_FixPadsAfterSave_00945708`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945708` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 c3 5d 00 00 00 00 00`

**Decoded Value:** `005dc3b8`

### C-like Declaration

```c
// Global Variable: PTR_FixPadsAfterSave_00945708
// Address:  0x945708
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 c3 5d 00 00 00 00 00
// Decoded value:   005dc3b8

pointer PTR_FixPadsAfterSave_00945708 = 005dc3b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328cb4` | CPad::FixPadsAfterSave | CPad | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5dc3b8` | CPad::FixPadsAfterSave | — | — | DATA | No |
