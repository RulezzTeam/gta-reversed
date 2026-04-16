# Global `PTR_Initialise_00943168`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943168` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 ce 7f 00 00 00 00 00`

**Decoded Value:** `007fce14`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_00943168
// Address:  0x943168
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 ce 7f 00 00 00 00 00
// Decoded value:   007fce14

pointer PTR_Initialise_00943168 = 007fce14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324174` | CExplosion::Initialise | CExplosion | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fce14` | CExplosion::Initialise | — | — | DATA | No |
