# Global `PTR_ShutDown_0093f200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f200` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 6e 60 00 00 00 00 00`

**Decoded Value:** `00606ee4`

### C-like Declaration

```c
// Global Variable: PTR_ShutDown_0093f200
// Address:  0x93f200
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 6e 60 00 00 00 00 00
// Decoded value:   00606ee4

pointer PTR_ShutDown_0093f200 = 00606ee4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c2a4` | CWorld::ShutDown | CWorld | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x606ee4` | CWorld::ShutDown | — | — | DATA | No |
