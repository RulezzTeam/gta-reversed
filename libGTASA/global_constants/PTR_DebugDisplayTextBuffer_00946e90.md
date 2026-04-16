# Global `PTR_DebugDisplayTextBuffer_00946e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946e90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 a0 5c 00 00 00 00 00`

**Decoded Value:** `005ca0a4`

### C-like Declaration

```c
// Global Variable: PTR_DebugDisplayTextBuffer_00946e90
// Address:  0x946e90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 a0 5c 00 00 00 00 00
// Decoded value:   005ca0a4

pointer PTR_DebugDisplayTextBuffer_00946e90 = 005ca0a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32bbc4` | CDebug::DebugDisplayTextBuffer | CDebug | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5ca0a4` | CDebug::DebugDisplayTextBuffer | — | — | DATA | No |
