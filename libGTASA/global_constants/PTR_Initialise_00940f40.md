# Global `PTR_Initialise_00940f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940f40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 5a 5d 00 00 00 00 00`

**Decoded Value:** `005d5a70`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_00940f40
// Address:  0x940f40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 5a 5d 00 00 00 00 00
// Decoded value:   005d5a70

pointer PTR_Initialise_00940f40 = 005d5a70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31fd24` | CGame::Initialise | CGame | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5a70` | CGame::Initialise | — | — | DATA | No |
