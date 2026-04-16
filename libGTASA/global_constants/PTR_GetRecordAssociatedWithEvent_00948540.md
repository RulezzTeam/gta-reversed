# Global `PTR_GetRecordAssociatedWithEvent_00948540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948540` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 00 6c 00 00 00 00 00`

**Decoded Value:** `006c0018`

### C-like Declaration

```c
// Global Variable: PTR_GetRecordAssociatedWithEvent_00948540
// Address:  0x948540
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 00 6c 00 00 00 00 00
// Decoded value:   006c0018

pointer PTR_GetRecordAssociatedWithEvent_00948540 = 006c0018;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e924` | CPedScriptedTaskRecord::GetRecordAssociatedWithEvent | CPedScriptedTaskRecord | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c0018` | CPedScriptedTaskRecord::GetRecordAssociatedWithEvent | — | — | DATA | No |
