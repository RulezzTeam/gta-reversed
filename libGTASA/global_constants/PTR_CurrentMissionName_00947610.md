# Global `PTR_CurrentMissionName_00947610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947610` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 74 4f 00 00 00 00 00`

**Decoded Value:** `004f7494`

### C-like Declaration

```c
// Global Variable: PTR_CurrentMissionName_00947610
// Address:  0x947610
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 74 4f 00 00 00 00 00
// Decoded value:   004f7494

pointer PTR_CurrentMissionName_00947610 = 004f7494;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32cac4` | CTheScripts::CurrentMissionName | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4f7494` | CTheScripts::CurrentMissionName | — | — | DATA | No |
