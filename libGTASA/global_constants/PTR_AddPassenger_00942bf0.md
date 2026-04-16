# Global `PTR_AddPassenger_00942bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942bf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 7f 7a 00 00 00 00 00`

**Decoded Value:** `007a7f28`

### C-like Declaration

```c
// Global Variable: PTR_AddPassenger_00942bf0
// Address:  0x942bf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 7f 7a 00 00 00 00 00
// Decoded value:   007a7f28

pointer PTR_AddPassenger_00942bf0 = 007a7f28;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323684` | CVehicle::AddPassenger | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a7f28` | CVehicle::AddPassenger | — | — | DATA | No |
