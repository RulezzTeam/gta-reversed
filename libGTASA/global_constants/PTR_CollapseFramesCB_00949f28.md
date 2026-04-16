# Global `PTR_CollapseFramesCB_00949f28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949f28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 f2 55 00 00 00 00 00`

**Decoded Value:** `0055f2e4`

### C-like Declaration

```c
// Global Variable: PTR_CollapseFramesCB_00949f28
// Address:  0x949f28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 f2 55 00 00 00 00 00
// Decoded value:   0055f2e4

pointer PTR_CollapseFramesCB_00949f28 = 0055f2e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55f2f8` | CVehicleModelInfo::CollapseFramesCB | CVehicleModelInfo | READ | No |
| `0x55e6f4` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55f2e4` | CVehicleModelInfo::CollapseFramesCB | — | — | DATA | No |
