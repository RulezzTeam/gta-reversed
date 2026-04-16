# Global `PTR_lastHandle_0094d970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d970` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 e3 9b 00 00 00 00 00`

**Decoded Value:** `009be340`

### C-like Declaration

```c
// Global Variable: PTR_lastHandle_0094d970
// Address:  0x94d970
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 e3 9b 00 00 00 00 00
// Decoded value:   009be340

pointer PTR_lastHandle_0094d970 = 009be340;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x438ca4` | LoadTask::TryLoadSound | LoadTask | READ | No |
| `0x438cbc` | LoadTask::TryLoadSound | LoadTask | READ | No |
| `0x438d00` | LoadTask::TryLoadSound | LoadTask | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be340` | — | — | — | DATA | No |
