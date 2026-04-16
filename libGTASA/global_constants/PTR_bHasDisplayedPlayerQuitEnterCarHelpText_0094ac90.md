# Global `PTR_bHasDisplayedPlayerQuitEnterCarHelpText_0094ac90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ac90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec dc d8 00 00 00 00 00`

**Decoded Value:** `00d8dcec`

### C-like Declaration

```c
// Global Variable: PTR_bHasDisplayedPlayerQuitEnterCarHelpText_0094ac90
// Address:  0x94ac90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec dc d8 00 00 00 00 00
// Decoded value:   00d8dcec

pointer PTR_bHasDisplayedPlayerQuitEnterCarHelpText_0094ac90 = 00d8dcec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x676134` | FUN_00676008 | — | READ | No |
| `0x6764a4` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x6fe848` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd8dcec` | — | — | — | DATA | No |
