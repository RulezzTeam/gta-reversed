# Global `PTR_ShutDown_0093edc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93edc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 1d 5f 00 00 00 00 00`

**Decoded Value:** `005f1d44`

### C-like Declaration

```c
// Global Variable: PTR_ShutDown_0093edc0
// Address:  0x93edc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 1d 5f 00 00 00 00 00
// Decoded value:   005f1d44

pointer PTR_ShutDown_0093edc0 = 005f1d44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ba24` | CPools::ShutDown | CPools | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f1d44` | CPools::ShutDown | — | — | DATA | No |
