# Global `PTR_GetBonePosition_0093f130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f130` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 ae 69 00 00 00 00 00`

**Decoded Value:** `0069aee4`

### C-like Declaration

```c
// Global Variable: PTR_GetBonePosition_0093f130
// Address:  0x93f130
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 ae 69 00 00 00 00 00
// Decoded value:   0069aee4

pointer PTR_GetBonePosition_0093f130 = 0069aee4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c104` | CPed::GetBonePosition | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69aee4` | CPed::GetBonePosition | — | — | DATA | No |
