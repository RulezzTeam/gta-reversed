# Global `PTR_InitialiseWhenRestarting_00943810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943810` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 61 5d 00 00 00 00 00`

**Decoded Value:** `005d6108`

### C-like Declaration

```c
// Global Variable: PTR_InitialiseWhenRestarting_00943810
// Address:  0x943810
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 61 5d 00 00 00 00 00
// Decoded value:   005d6108

pointer PTR_InitialiseWhenRestarting_00943810 = 005d6108;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324ec4` | CGame::InitialiseWhenRestarting | CGame | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6108` | CGame::InitialiseWhenRestarting | — | — | DATA | No |
