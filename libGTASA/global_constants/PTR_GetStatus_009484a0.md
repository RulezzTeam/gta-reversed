# Global `PTR_GetStatus_009484a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9484a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 02 6c 00 00 00 00 00`

**Decoded Value:** `006c0204`

### C-like Declaration

```c
// Global Variable: PTR_GetStatus_009484a0
// Address:  0x9484a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 02 6c 00 00 00 00 00
// Decoded value:   006c0204

pointer PTR_GetStatus_009484a0 = 006c0204;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e7e4` | CPedScriptedTaskRecord::GetStatus | CPedScriptedTaskRecord | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c0204` | CPedScriptedTaskRecord::GetStatus | — | — | DATA | No |
