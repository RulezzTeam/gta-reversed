# Global `PTR_RemoveStreamedScriptFromMemory_00946700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946700` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc fa 4f 00 00 00 00 00`

**Decoded Value:** `004ffacc`

### C-like Declaration

```c
// Global Variable: PTR_RemoveStreamedScriptFromMemory_00946700
// Address:  0x946700
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc fa 4f 00 00 00 00 00
// Decoded value:   004ffacc

pointer PTR_RemoveStreamedScriptFromMemory_00946700 = 004ffacc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32aca4` | CStreamedScripts::RemoveStreamedScriptFromMemory | CStreamedScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4ffacc` | CStreamedScripts::RemoveStreamedScriptFromMemory | — | — | DATA | No |
