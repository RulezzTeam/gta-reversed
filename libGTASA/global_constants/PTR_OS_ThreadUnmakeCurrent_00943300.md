# Global `PTR_OS_ThreadUnmakeCurrent_00943300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943300` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc e1 41 00 00 00 00 00`

**Decoded Value:** `0041e1cc`

### C-like Declaration

```c
// Global Variable: PTR_OS_ThreadUnmakeCurrent_00943300
// Address:  0x943300
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc e1 41 00 00 00 00 00
// Decoded value:   0041e1cc

pointer PTR_OS_ThreadUnmakeCurrent_00943300 = 0041e1cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3244a4` | OS_ThreadUnmakeCurrent | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x41e1cc` | OS_ThreadUnmakeCurrent | — | — | DATA | No |
