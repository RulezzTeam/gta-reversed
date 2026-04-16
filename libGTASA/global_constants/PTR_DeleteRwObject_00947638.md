# Global `PTR_DeleteRwObject_00947638`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947638` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c b7 55 00 00 00 00 00`

**Decoded Value:** `0055b74c`

### C-like Declaration

```c
// Global Variable: PTR_DeleteRwObject_00947638
// Address:  0x947638
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c b7 55 00 00 00 00 00
// Decoded value:   0055b74c

pointer PTR_DeleteRwObject_00947638 = 0055b74c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32cb14` | CClumpModelInfo::DeleteRwObject | CClumpModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55b74c` | CClumpModelInfo::DeleteRwObject | — | — | DATA | No |
