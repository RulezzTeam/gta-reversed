# Global `StereoWideMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833a40` |
| **Type** | `ChanMap[2]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** ALu.c:205

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 db 0f c9 bf 01 00 00 00 db 0f c9 3f`

### C-like Declaration

```c
// Global Variable: StereoWideMap
// Address:  0x833a40
// Type:     ChanMap[2]
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  ALu.c:205

// Raw bytes (hex): 00 00 00 00 db 0f c9 bf 01 00 00 00 db 0f c9 3f

ChanMap[2] StereoWideMap = 0x00000000db0fc9bf;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x40fbd4` | CalcNonAttnSourceParams | — | READ | No |
