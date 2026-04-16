# Global `PTR_AreFbiRequired_0093feb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93feb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 60 60 00 00 00 00 00`

**Decoded Value:** `00606090`

### C-like Declaration

```c
// Global Variable: PTR_AreFbiRequired_0093feb0
// Address:  0x93feb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 60 60 00 00 00 00 00
// Decoded value:   00606090

pointer PTR_AreFbiRequired_0093feb0 = 00606090;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31dc04` | CWanted::AreFbiRequired | CWanted | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x606090` | CWanted::AreFbiRequired | — | — | DATA | No |
