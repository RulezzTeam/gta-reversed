# Global `PTR_SetDefault_009431c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9431c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 94 6b 00 00 00 00 00`

**Decoded Value:** `006b9408`

### C-like Declaration

```c
// Global Variable: PTR_SetDefault_009431c0
// Address:  0x9431c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 94 6b 00 00 00 00 00
// Decoded value:   006b9408

pointer PTR_SetDefault_009431c0 = 006b9408;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324224` | CDecision::SetDefault | CDecision | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6b9408` | CDecision::SetDefault | — | — | DATA | No |
