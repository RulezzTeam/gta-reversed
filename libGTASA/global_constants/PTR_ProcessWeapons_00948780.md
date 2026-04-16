# Global `PTR_ProcessWeapons_00948780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948780` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 1d 7b 00 00 00 00 00`

**Decoded Value:** `007b1dd8`

### C-like Declaration

```c
// Global Variable: PTR_ProcessWeapons_00948780
// Address:  0x948780
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 1d 7b 00 00 00 00 00
// Decoded value:   007b1dd8

pointer PTR_ProcessWeapons_00948780 = 007b1dd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32eda4` | CVehicle::ProcessWeapons | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7b1dd8` | CVehicle::ProcessWeapons | — | — | DATA | No |
