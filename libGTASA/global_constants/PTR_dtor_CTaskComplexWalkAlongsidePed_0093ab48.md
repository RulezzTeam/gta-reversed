# Global `PTR_~CTaskComplexWalkAlongsidePed_0093ab48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ab48` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `dc 11 75 00 00 00 00 00`

**Decoded Value:** `007511dc`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexWalkAlongsidePed_0093ab48
// Address:  0x93ab48
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): dc 11 75 00 00 00 00 00
// Decoded value:   007511dc

pointer PTR_~CTaskComplexWalkAlongsidePed_0093ab48 = 007511dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x752d48` | CTaskComplexWalkAlongsidePed::Clone | CTaskComplexWalkAlongsidePed | DATA | No |
| `0x752108` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | DATA | No |
| `0x7511b0` | CTaskComplexWalkAlongsidePed::CTaskComplexWalkAlongsidePed | CTaskComplexWalkAlongsidePed | DATA | No |
| `0x7511fc` | CTaskComplexWalkAlongsidePed::~CTaskComplexWalkAlongsidePed | CTaskComplexWalkAlongsidePed | DATA | No |
| `0x75123c` | CTaskComplexWalkAlongsidePed::~CTaskComplexWalkAlongsidePed | CTaskComplexWalkAlongsidePed | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7511dc` | CTaskComplexWalkAlongsidePed::~CTaskComplexWalkAlongsidePed | — | — | DATA | No |
