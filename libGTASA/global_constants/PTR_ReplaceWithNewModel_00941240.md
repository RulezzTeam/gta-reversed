# Global `PTR_ReplaceWithNewModel_00941240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941240` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc ab 43 00 00 00 00 00`

**Decoded Value:** `0043abcc`

### C-like Declaration

```c
// Global Variable: PTR_ReplaceWithNewModel_00941240
// Address:  0x941240
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc ab 43 00 00 00 00 00
// Decoded value:   0043abcc

pointer PTR_ReplaceWithNewModel_00941240 = 0043abcc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320324` | CBuilding::ReplaceWithNewModel | CBuilding | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43abcc` | CBuilding::ReplaceWithNewModel | — | — | DATA | No |
