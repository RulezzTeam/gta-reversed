# Global `PTR_NumActiveOccluders_009512e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9512e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 9a de 00 00 00 00 00`

**Decoded Value:** `00de9ae0`

### C-like Declaration

```c
// Global Variable: PTR_NumActiveOccluders_009512e0
// Address:  0x9512e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 9a de 00 00 00 00 00
// Decoded value:   00de9ae0

pointer PTR_NumActiveOccluders_009512e0 = 00de9ae0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d32c4` | COcclusion::ProcessBeforeRendering | COcclusion | READ | No |
| `0x7d5780` | COcclusion::IsPositionOccluded | COcclusion | READ | No |
| `0x7d4bc0` | CEntity::IsEntityOccluded | CEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde9ae0` | — | — | — | DATA | No |
