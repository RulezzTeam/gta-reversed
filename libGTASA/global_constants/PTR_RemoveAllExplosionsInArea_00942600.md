# Global `PTR_RemoveAllExplosionsInArea_00942600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942600` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 e3 7f 00 00 00 00 00`

**Decoded Value:** `007fe3b8`

### C-like Declaration

```c
// Global Variable: PTR_RemoveAllExplosionsInArea_00942600
// Address:  0x942600
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 e3 7f 00 00 00 00 00
// Decoded value:   007fe3b8

pointer PTR_RemoveAllExplosionsInArea_00942600 = 007fe3b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322aa4` | CExplosion::RemoveAllExplosionsInArea | CExplosion | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fe3b8` | CExplosion::RemoveAllExplosionsInArea | — | — | DATA | No |
