# Global `PTR_Process_00946998`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946998` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 d8 5e 00 00 00 00 00`

**Decoded Value:** `005ed8b0`

### C-like Declaration

```c
// Global Variable: PTR_Process_00946998
// Address:  0x946998
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 d8 5e 00 00 00 00 00
// Decoded value:   005ed8b0

pointer PTR_Process_00946998 = 005ed8b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b1d4` | CPlayerInfo::Process | CPlayerInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5ed8b0` | CPlayerInfo::Process | — | — | DATA | No |
