# Global `PTR_Initialise_00945a18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945a18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c 43 60 00 00 00 00 00`

**Decoded Value:** `0060436c`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_00945a18
// Address:  0x945a18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c 43 60 00 00 00 00 00
// Decoded value:   0060436c

pointer PTR_Initialise_00945a18 = 0060436c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3292d4` | CTimer::Initialise | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x60436c` | CTimer::Initialise | — | — | DATA | No |
