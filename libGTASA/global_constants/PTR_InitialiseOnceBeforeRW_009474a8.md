# Global `PTR_InitialiseOnceBeforeRW_009474a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9474a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c 59 5d 00 00 00 00 00`

**Decoded Value:** `005d592c`

### C-like Declaration

```c
// Global Variable: PTR_InitialiseOnceBeforeRW_009474a8
// Address:  0x9474a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c 59 5d 00 00 00 00 00
// Decoded value:   005d592c

pointer PTR_InitialiseOnceBeforeRW_009474a8 = 005d592c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c7f4` | CGame::InitialiseOnceBeforeRW | CGame | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d592c` | CGame::InitialiseOnceBeforeRW | — | — | DATA | No |
