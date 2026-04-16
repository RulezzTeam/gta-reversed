# Global `PTR_vtable_0094f940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f940` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 97 93 00 00 00 00 00`

**Decoded Value:** `00939788`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094f940
// Address:  0x94f940
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 97 93 00 00 00 00 00
// Decoded value:   00939788

pointer PTR_vtable_0094f940 = 00939788;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x73b394` | CTaskComplexGoToAttractor::CreateFirstSubTask | CTaskComplexGoToAttractor | READ | No |
| `0x740450` | CTaskSimpleSlideToCoord::Clone | CTaskSimpleSlideToCoord | READ | No |
| `0x7404b4` | CTaskSimpleSlideToCoord::Clone | CTaskSimpleSlideToCoord | READ | No |
| `0x73d5c0` | CTaskSimpleSlideToCoord::CTaskSimpleSlideToCoord | CTaskSimpleSlideToCoord | READ | No |
| `0x73d654` | CTaskSimpleSlideToCoord::CTaskSimpleSlideToCoord | CTaskSimpleSlideToCoord | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x939788` | — | — | — | DATA | No |
