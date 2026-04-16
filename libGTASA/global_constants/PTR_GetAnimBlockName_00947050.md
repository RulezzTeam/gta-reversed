# Global `PTR_GetAnimBlockName_00947050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947050` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 6b 56 00 00 00 00 00`

**Decoded Value:** `00566b04`

### C-like Declaration

```c
// Global Variable: PTR_GetAnimBlockName_00947050
// Address:  0x947050
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 6b 56 00 00 00 00 00
// Decoded value:   00566b04

pointer PTR_GetAnimBlockName_00947050 = 00566b04;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32bf44` | CAnimManager::GetAnimBlockName | CAnimManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x566b04` | CAnimManager::GetAnimBlockName | — | — | DATA | No |
