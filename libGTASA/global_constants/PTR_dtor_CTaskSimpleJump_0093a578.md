# Global `PTR_~CTaskSimpleJump_0093a578`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93a578` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `d8 6b 74 00 00 00 00 00`

**Decoded Value:** `00746bd8`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleJump_0093a578
// Address:  0x93a578
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): d8 6b 74 00 00 00 00 00
// Decoded value:   00746bd8

pointer PTR_~CTaskSimpleJump_0093a578 = 00746bd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x747ab4` | CTaskComplexJump::CreateSubTask | CTaskComplexJump | DATA | No |
| `0x747b78` | CTaskComplexJump::CreateFirstSubTask | CTaskComplexJump | DATA | No |
| `0x746bf8` | CTaskSimpleJump::~CTaskSimpleJump | CTaskSimpleJump | DATA | No |
| `0x746bc4` | CTaskSimpleJump::CTaskSimpleJump | CTaskSimpleJump | DATA | No |
| `0x746c50` | CTaskSimpleJump::~CTaskSimpleJump | CTaskSimpleJump | DATA | No |
| `0x74d654` | CTaskSimpleJump::Clone | CTaskSimpleJump | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x746bd8` | CTaskSimpleJump::~CTaskSimpleJump | — | — | DATA | No |
