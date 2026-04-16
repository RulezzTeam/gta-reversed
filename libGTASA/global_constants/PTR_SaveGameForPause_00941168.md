# Global `PTR_SaveGameForPause_00941168`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941168` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c a6 80 00 00 00 00 00`

**Decoded Value:** `0080a61c`

### C-like Declaration

```c
// Global Variable: PTR_SaveGameForPause_00941168
// Address:  0x941168
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c a6 80 00 00 00 00 00
// Decoded value:   0080a61c

pointer PTR_SaveGameForPause_00941168 = 0080a61c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320174` | SaveGameForPause | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x80a61c` | SaveGameForPause | — | — | DATA | No |
