# Global `PTR_~CTaskComplexUseScriptedAttractor_00935370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x935370` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `e0 62 6f 00 00 00 00 00`

**Decoded Value:** `006f62e0`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexUseScriptedAttractor_00935370
// Address:  0x935370
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): e0 62 6f 00 00 00 00 00
// Decoded value:   006f62e0

pointer PTR_~CTaskComplexUseScriptedAttractor_00935370 = 006f62e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f62d0` | CTaskComplexUseScriptedAttractor::CTaskComplexUseScriptedAttractor | CTaskComplexUseScriptedAttractor | DATA | No |
| `0x6f5d1c` | CTaskComplexUsePairedAttractor::CreateNextSubTask | CTaskComplexUsePairedAttractor | DATA | No |
| `0x6f5e54` | CTaskComplexUsePairedAttractor::CreateSubTask | CTaskComplexUsePairedAttractor | DATA | No |
| `0x6f5f2c` | CTaskComplexUsePairedAttractor::CreateFirstSubTask | CTaskComplexUsePairedAttractor | DATA | No |
| `0x6f46a8` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | DATA | No |
| `0x6fc7e8` | CTaskComplexUseScriptedAttractor::Clone | CTaskComplexUseScriptedAttractor | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f62e0` | CTaskComplexUseScriptedAttractor::~CTaskComplexUseScriptedAttractor | — | — | DATA | No |
