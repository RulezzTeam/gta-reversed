# Global `PTR_Process_00944c28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944c28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c fc 4e 00 00 00 00 00`

**Decoded Value:** `004efc7c`

### C-like Declaration

```c
// Global Variable: PTR_Process_00944c28
// Address:  0x944c28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c fc 4e 00 00 00 00 00
// Decoded value:   004efc7c

pointer PTR_Process_00944c28 = 004efc7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3276f4` | CMissionCleanup::Process | CMissionCleanup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4efc7c` | CMissionCleanup::Process | — | — | DATA | No |
