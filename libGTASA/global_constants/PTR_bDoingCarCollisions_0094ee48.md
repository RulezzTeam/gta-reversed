# Global `PTR_bDoingCarCollisions_0094ee48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ee48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e9 ca cd 00 00 00 00 00`

**Decoded Value:** `00cdcae9`

### C-like Declaration

```c
// Global Variable: PTR_bDoingCarCollisions_0094ee48
// Address:  0x94ee48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e9 ca cd 00 00 00 00 00
// Decoded value:   00cdcae9

pointer PTR_bDoingCarCollisions_0094ee48 = 00cdcae9;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x606e6c` | CWorld::Initialise | CWorld | READ | No |
| `0x5d5d54` | CGame::ReInitGameObjectVariables | CGame | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdcae9` | — | — | — | DATA | No |
