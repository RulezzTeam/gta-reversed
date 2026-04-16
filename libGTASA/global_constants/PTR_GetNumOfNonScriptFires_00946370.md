# Global `PTR_GetNumOfNonScriptFires_00946370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946370` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 33 5d 00 00 00 00 00`

**Decoded Value:** `005d3380`

### C-like Declaration

```c
// Global Variable: PTR_GetNumOfNonScriptFires_00946370
// Address:  0x946370
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 33 5d 00 00 00 00 00
// Decoded value:   005d3380

pointer PTR_GetNumOfNonScriptFires_00946370 = 005d3380;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a584` | CFireManager::GetNumOfNonScriptFires | CFireManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d3380` | CFireManager::GetNumOfNonScriptFires | — | — | DATA | No |
