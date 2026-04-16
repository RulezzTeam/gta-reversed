# Global `PTR_FindFrameFromNameCB_0094c1c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c1c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac bc 55 00 00 00 00 00`

**Decoded Value:** `0055bcac`

### C-like Declaration

```c
// Global Variable: PTR_FindFrameFromNameCB_0094c1c0
// Address:  0x94c1c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac bc 55 00 00 00 00 00
// Decoded value:   0055bcac

pointer PTR_FindFrameFromNameCB_0094c1c0 = 0055bcac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55bce0` | CClumpModelInfo::FindFrameFromNameCB | CClumpModelInfo | READ | No |
| `0x55be90` | CClumpModelInfo::GetFrameFromName | CClumpModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55bcac` | CClumpModelInfo::FindFrameFromNameCB | — | — | DATA | No |
