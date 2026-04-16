# Global `PTR_PoliceCarsCollected_0094ff98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ff98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 55 a8 00 00 00 00 00`

**Decoded Value:** `00a85588`

### C-like Declaration

```c
// Global Variable: PTR_PoliceCarsCollected_0094ff98
// Address:  0x94ff98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 55 a8 00 00 00 00 00
// Decoded value:   00a85588

pointer PTR_PoliceCarsCollected_0094ff98 = 00a85588;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3e84` | CGarages::Init | CGarages | READ | No |
| `0x67d280` | CGarages::Load | CGarages | READ | No |
| `0x67cf24` | CGarages::Save | CGarages | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa85588` | — | — | — | DATA | No |
