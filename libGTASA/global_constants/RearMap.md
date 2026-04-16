# Global `RearMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833a50` |
| **Type** | `ChanMap[2]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** ALu.c:209

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `04 00 00 00 37 8d 27 c0 05 00 00 00 37 8d 27 40`

### C-like Declaration

```c
// Global Variable: RearMap
// Address:  0x833a50
// Type:     ChanMap[2]
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  ALu.c:209

// Raw bytes (hex): 04 00 00 00 37 8d 27 c0 05 00 00 00 37 8d 27 40

ChanMap[2] RearMap = 0x04000000378d27c0;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x40fbd4` | CalcNonAttnSourceParams | — | READ | No |
