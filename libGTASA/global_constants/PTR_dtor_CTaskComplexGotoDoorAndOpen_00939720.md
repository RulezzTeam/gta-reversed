# Global `PTR_~CTaskComplexGotoDoorAndOpen_00939720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x939720` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `00 cd 73 00 00 00 00 00`

**Decoded Value:** `0073cd00`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexGotoDoorAndOpen_00939720
// Address:  0x939720
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 00 cd 73 00 00 00 00 00
// Decoded value:   0073cd00

pointer PTR_~CTaskComplexGotoDoorAndOpen_00939720 = 0073cd00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x73d420` | CTaskComplexUseEntryExit::CreateNextSubTask | CTaskComplexUseEntryExit | DATA | No |
| `0x73cc44` | CTaskComplexGotoDoorAndOpen::CTaskComplexGotoDoorAndOpen | CTaskComplexGotoDoorAndOpen | DATA | No |
| `0x73ccb8` | CTaskComplexGotoDoorAndOpen::CTaskComplexGotoDoorAndOpen | CTaskComplexGotoDoorAndOpen | DATA | No |
| `0x73cd60` | CTaskComplexGotoDoorAndOpen::~CTaskComplexGotoDoorAndOpen | CTaskComplexGotoDoorAndOpen | DATA | No |
| `0x73cd20` | CTaskComplexGotoDoorAndOpen::~CTaskComplexGotoDoorAndOpen | CTaskComplexGotoDoorAndOpen | DATA | No |
| `0x73cdec` | CTaskComplexGotoDoorAndOpen::Clone | CTaskComplexGotoDoorAndOpen | DATA | No |
| `0x73ce44` | CTaskComplexGotoDoorAndOpen::Clone | CTaskComplexGotoDoorAndOpen | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x73cd00` | CTaskComplexGotoDoorAndOpen::~CTaskComplexGotoDoorAndOpen | — | — | DATA | No |
