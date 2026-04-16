# Global `PTR_~CTaskSimpleDie_009346f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9346f0` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `ac fe 6e 00 00 00 00 00`

**Decoded Value:** `006efeac`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleDie_009346f0
// Address:  0x9346f0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): ac fe 6e 00 00 00 00 00
// Decoded value:   006efeac

pointer PTR_~CTaskSimpleDie_009346f0 = 006efeac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fab70` | CTaskSimpleDrown::Clone | CTaskSimpleDrown | DATA | No |
| `0x6f083c` | CTaskSimpleDrown::CTaskSimpleDrown | CTaskSimpleDrown | DATA | No |
| `0x6f0d70` | CTaskComplexDie::CreateFirstSubTask | CTaskComplexDie | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6efeac` | CTaskSimpleDie::~CTaskSimpleDie | — | — | DATA | No |
