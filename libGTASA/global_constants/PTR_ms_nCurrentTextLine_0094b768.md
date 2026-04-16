# Global `PTR_ms_nCurrentTextLine_0094b768`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b768` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 0f cc 00 00 00 00 00`

**Decoded Value:** `00cc0fa8`

### C-like Declaration

```c
// Global Variable: PTR_ms_nCurrentTextLine_0094b768
// Address:  0x94b768
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 0f cc 00 00 00 00 00
// Decoded value:   00cc0fa8

pointer PTR_ms_nCurrentTextLine_0094b768 = 00cc0fa8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ca094` | CDebug::DebugInitTextBuffer | CDebug | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc0fa8` | — | — | — | DATA | No |
