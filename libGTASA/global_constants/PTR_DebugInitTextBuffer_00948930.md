# Global `PTR_DebugInitTextBuffer_00948930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948930` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 a0 5c 00 00 00 00 00`

**Decoded Value:** `005ca090`

### C-like Declaration

```c
// Global Variable: PTR_DebugInitTextBuffer_00948930
// Address:  0x948930
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 a0 5c 00 00 00 00 00
// Decoded value:   005ca090

pointer PTR_DebugInitTextBuffer_00948930 = 005ca090;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f104` | CDebug::DebugInitTextBuffer | CDebug | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5ca090` | CDebug::DebugInitTextBuffer | — | — | DATA | No |
