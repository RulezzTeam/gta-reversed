# Global `PTR_ReInit_00944a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944a60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 ac 4a 00 00 00 00 00`

**Decoded Value:** `004aac74`

### C-like Declaration

```c
// Global Variable: PTR_ReInit_00944a60
// Address:  0x944a60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 ac 4a 00 00 00 00 00
// Decoded value:   004aac74

pointer PTR_ReInit_00944a60 = 004aac74;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327364` | CCarCtrl::ReInit | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4aac74` | CCarCtrl::ReInit | — | — | DATA | No |
