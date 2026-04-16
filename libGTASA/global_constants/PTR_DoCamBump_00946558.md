# Global `PTR_DoCamBump_00946558`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946558` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 f8 5b 00 00 00 00 00`

**Decoded Value:** `005bf800`

### C-like Declaration

```c
// Global Variable: PTR_DoCamBump_00946558
// Address:  0x946558
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 f8 5b 00 00 00 00 00
// Decoded value:   005bf800

pointer PTR_DoCamBump_00946558 = 005bf800;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a954` | CCam::DoCamBump | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf800` | CCam::DoCamBump | — | — | DATA | No |
