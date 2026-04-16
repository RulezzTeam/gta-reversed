# Global `PTR_SetTask_0093d890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93d890` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 94 6f 00 00 00 00 00`

**Decoded Value:** `006f94a0`

### C-like Declaration

```c
// Global Variable: PTR_SetTask_0093d890
// Address:  0x93d890
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 94 6f 00 00 00 00 00
// Decoded value:   006f94a0

pointer PTR_SetTask_0093d890 = 006f94a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x318fc4` | CScriptedBrainTaskStore::SetTask | CScriptedBrainTaskStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f94a0` | CScriptedBrainTaskStore::SetTask | — | — | DATA | No |
