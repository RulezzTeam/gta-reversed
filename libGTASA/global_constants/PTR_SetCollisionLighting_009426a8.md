# Global `PTR_SetCollisionLighting_009426a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9426a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 54 7a 00 00 00 00 00`

**Decoded Value:** `007a540c`

### C-like Declaration

```c
// Global Variable: PTR_SetCollisionLighting_009426a8
// Address:  0x9426a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 54 7a 00 00 00 00 00
// Decoded value:   007a540c

pointer PTR_SetCollisionLighting_009426a8 = 007a540c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322bf4` | CVehicle::SetCollisionLighting | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a540c` | CVehicle::SetCollisionLighting | — | — | DATA | No |
