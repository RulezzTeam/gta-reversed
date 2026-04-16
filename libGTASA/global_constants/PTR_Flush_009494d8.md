# Global `PTR_Flush_009494d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9494d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 fd 6b 00 00 00 00 00`

**Decoded Value:** `006bfd74`

### C-like Declaration

```c
// Global Variable: PTR_Flush_009494d8
// Address:  0x9494d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 fd 6b 00 00 00 00 00
// Decoded value:   006bfd74

pointer PTR_Flush_009494d8 = 006bfd74;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330854` | CPedScriptedTaskRecordData::Flush | CPedScriptedTaskRecordData | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6bfd74` | CPedScriptedTaskRecordData::Flush | — | — | DATA | No |
