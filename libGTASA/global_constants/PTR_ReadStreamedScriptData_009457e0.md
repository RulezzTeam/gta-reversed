# Global `PTR_ReadStreamedScriptData_009457e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9457e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c f8 4f 00 00 00 00 00`

**Decoded Value:** `004ff83c`

### C-like Declaration

```c
// Global Variable: PTR_ReadStreamedScriptData_009457e0
// Address:  0x9457e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c f8 4f 00 00 00 00 00
// Decoded value:   004ff83c

pointer PTR_ReadStreamedScriptData_009457e0 = 004ff83c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328e64` | CStreamedScripts::ReadStreamedScriptData | CStreamedScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4ff83c` | CStreamedScripts::ReadStreamedScriptData | — | — | DATA | No |
