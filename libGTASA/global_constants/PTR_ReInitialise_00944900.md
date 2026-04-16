# Global `PTR_ReInitialise_00944900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944900` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 f7 4f 00 00 00 00 00`

**Decoded Value:** `004ff728`

### C-like Declaration

```c
// Global Variable: PTR_ReInitialise_00944900
// Address:  0x944900
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 f7 4f 00 00 00 00 00
// Decoded value:   004ff728

pointer PTR_ReInitialise_00944900 = 004ff728;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3270a4` | CStreamedScripts::ReInitialise | CStreamedScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4ff728` | CStreamedScripts::ReInitialise | — | — | DATA | No |
