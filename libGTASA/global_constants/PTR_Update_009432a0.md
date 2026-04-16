# Global `PTR_Update_009432a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9432a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 04 7f 00 00 00 00 00`

**Decoded Value:** `007f04cc`

### C-like Declaration

```c
// Global Variable: PTR_Update_009432a0
// Address:  0x9432a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 04 7f 00 00 00 00 00
// Decoded value:   007f04cc

pointer PTR_Update_009432a0 = 007f04cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3243e4` | CWaterCannons::Update | CWaterCannons | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f04cc` | CWaterCannons::Update | — | — | DATA | No |
