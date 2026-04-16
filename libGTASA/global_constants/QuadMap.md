# Global `QuadMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836cec` |
| **Type** | `ChanMap[4]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** ALu.c:213

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 db 0f 49 bf 01 00 00 00 db 0f 49 3f 04 00 00 00 e4 cb 16 c0 05 00 00 00 e4 cb 16 40`

### C-like Declaration

```c
// Global Variable: QuadMap
// Address:  0x836cec
// Type:     ChanMap[4]
// Size:     32 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  ALu.c:213

// Raw bytes (hex): 00 00 00 00 db 0f 49 bf 01 00 00 00 db 0f 49 3f 04 00 00 00 e4 cb 16 c0 05 00 00 00 e4 cb 16 40

ChanMap[4] QuadMap = 0x00000000db0f49bf;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x40fbd4` | CalcNonAttnSourceParams | — | READ | No |
