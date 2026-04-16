# Global `PTR_Shutdown_00946008`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946008` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 16 49 00 00 00 00 00`

**Decoded Value:** `00491680`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00946008
// Address:  0x946008
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 16 49 00 00 00 00 00
// Decoded value:   00491680

pointer PTR_Shutdown_00946008 = 00491680;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329eb4` | CStreaming::Shutdown | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x491680` | CStreaming::Shutdown | — | — | DATA | No |
