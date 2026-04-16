# Global `PTR_GetFirstAtomicCallback_00951140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951140` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 50 7f 00 00 00 00 00`

**Decoded Value:** `007f5064`

### C-like Declaration

```c
// Global Variable: PTR_GetFirstAtomicCallback_00951140
// Address:  0x951140
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 50 7f 00 00 00 00 00
// Decoded value:   007f5064

pointer PTR_GetFirstAtomicCallback_00951140 = 007f5064;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f58e0` | SkinGetBonePositionsToTable | — | READ | No |
| `0x7f5084` | GetFirstAtomic | — | READ | No |
| `0x7f567c` | SkinGetBonePositions | — | READ | No |
| `0x7f5804` | SkinSetBonePositions | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f5064` | GetFirstAtomicCallback | — | — | DATA | No |
