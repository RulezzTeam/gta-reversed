# Global `PTR_Process_00944728`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944728` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 00 6c 00 00 00 00 00`

**Decoded Value:** `006c0080`

### C-like Declaration

```c
// Global Variable: PTR_Process_00944728
// Address:  0x944728
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 00 6c 00 00 00 00 00
// Decoded value:   006c0080

pointer PTR_Process_00944728 = 006c0080;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326cf4` | CPedScriptedTaskRecord::Process | CPedScriptedTaskRecord | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c0080` | CPedScriptedTaskRecord::Process | — | — | DATA | No |
