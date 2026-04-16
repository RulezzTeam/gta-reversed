# Global `PTR_GetWalkAnimSpeed_00948928`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948928` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 f3 69 00 00 00 00 00`

**Decoded Value:** `0069f368`

### C-like Declaration

```c
// Global Variable: PTR_GetWalkAnimSpeed_00948928
// Address:  0x948928
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 f3 69 00 00 00 00 00
// Decoded value:   0069f368

pointer PTR_GetWalkAnimSpeed_00948928 = 0069f368;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f0f4` | CPed::GetWalkAnimSpeed | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69f368` | CPed::GetWalkAnimSpeed | — | — | DATA | No |
