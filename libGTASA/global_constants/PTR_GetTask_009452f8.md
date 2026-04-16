# Global `PTR_GetTask_009452f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9452f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c 95 6f 00 00 00 00 00`

**Decoded Value:** `006f955c`

### C-like Declaration

```c
// Global Variable: PTR_GetTask_009452f8
// Address:  0x9452f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c 95 6f 00 00 00 00 00
// Decoded value:   006f955c

pointer PTR_GetTask_009452f8 = 006f955c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328494` | CScriptedBrainTaskStore::GetTask | CScriptedBrainTaskStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f955c` | CScriptedBrainTaskStore::GetTask | — | — | DATA | No |
