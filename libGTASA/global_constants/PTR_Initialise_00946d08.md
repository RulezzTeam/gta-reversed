# Global `PTR_Initialise_00946d08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946d08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 cd 4e 00 00 00 00 00`

**Decoded Value:** `004ecd00`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_00946d08
// Address:  0x946d08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 cd 4e 00 00 00 00 00
// Decoded value:   004ecd00

pointer PTR_Initialise_00946d08 = 004ecd00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b8b4` | CRestart::Initialise | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4ecd00` | CRestart::Initialise | — | — | DATA | No |
