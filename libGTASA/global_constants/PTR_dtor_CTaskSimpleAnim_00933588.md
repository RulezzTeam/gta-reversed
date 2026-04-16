# Global `PTR_~CTaskSimpleAnim_00933588`

| Property | Value |
| -------- | ----- |
| **Address** | `0x933588` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `6c 8e 6d 00 00 00 00 00`

**Decoded Value:** `006d8e6c`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleAnim_00933588
// Address:  0x933588
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 6c 8e 6d 00 00 00 00 00
// Decoded value:   006d8e6c

pointer PTR_~CTaskSimpleAnim_00933588 = 006d8e6c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d9240` | CTaskSimpleRunAnim::Clone | CTaskSimpleRunAnim | DATA | No |
| `0x6d77c0` | CTaskSimpleRunAnim::CTaskSimpleRunAnim | CTaskSimpleRunAnim | DATA | No |
| `0x6d7838` | CTaskSimpleRunAnim::CTaskSimpleRunAnim | CTaskSimpleRunAnim | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d8e6c` | CTaskSimpleAnim::~CTaskSimpleAnim | — | — | DATA | No |
