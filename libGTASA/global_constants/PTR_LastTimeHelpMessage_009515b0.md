# Global `PTR_LastTimeHelpMessage_009515b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9515b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 55 a8 00 00 00 00 00`

**Decoded Value:** `00a855a4`

### C-like Declaration

```c
// Global Variable: PTR_LastTimeHelpMessage_009515b0
// Address:  0x9515b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 55 a8 00 00 00 00 00
// Decoded value:   00a855a4

pointer PTR_LastTimeHelpMessage_009515b0 = 00a855a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3e9c` | CGarages::Init | CGarages | READ | No |
| `0x67d2c8` | CGarages::Load | CGarages | READ | No |
| `0x67cfe8` | CGarages::Save | CGarages | READ | No |
| `0x4d5754` | CGarage::Update | CGarage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa855a4` | — | — | — | DATA | No |
