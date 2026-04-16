# Global `PTR_OS_FileWrite_00945720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945720` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 c5 41 00 00 00 00 00`

**Decoded Value:** `0041c548`

### C-like Declaration

```c
// Global Variable: PTR_OS_FileWrite_00945720
// Address:  0x945720
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 c5 41 00 00 00 00 00
// Decoded value:   0041c548

pointer PTR_OS_FileWrite_00945720 = 0041c548;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328ce4` | OS_FileWrite | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x41c548` | OS_FileWrite | — | — | DATA | No |
