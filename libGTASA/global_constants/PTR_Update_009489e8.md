# Global `PTR_Update_009489e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9489e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 b5 45 00 00 00 00 00`

**Decoded Value:** `0045b510`

### C-like Declaration

```c
// Global Variable: PTR_Update_009489e8
// Address:  0x9489e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 b5 45 00 00 00 00 00
// Decoded value:   0045b510

pointer PTR_Update_009489e8 = 0045b510;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f274` | CharSelectScreen::Update | CharSelectScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x45b510` | CharSelectScreen::Update | — | — | DATA | No |
