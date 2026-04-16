# Global `PTR_ClearTapHistory_00945958`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945958` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 01 47 00 00 00 00 00`

**Decoded Value:** `004701dc`

### C-like Declaration

```c
// Global Variable: PTR_ClearTapHistory_00945958
// Address:  0x945958
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 01 47 00 00 00 00 00
// Decoded value:   004701dc

pointer PTR_ClearTapHistory_00945958 = 004701dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329154` | CTouchInterface::ClearTapHistory | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4701dc` | CTouchInterface::ClearTapHistory | — | — | DATA | No |
