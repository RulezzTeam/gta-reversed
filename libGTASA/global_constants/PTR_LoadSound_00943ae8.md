# Global `PTR_LoadSound_00943ae8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943ae8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 84 43 00 00 00 00 00`

**Decoded Value:** `0043849c`

### C-like Declaration

```c
// Global Variable: PTR_LoadSound_00943ae8
// Address:  0x943ae8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 84 43 00 00 00 00 00
// Decoded value:   0043849c

pointer PTR_LoadSound_00943ae8 = 0043849c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325474` | CAEMP3BankLoader::LoadSound | CAEMP3BankLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43849c` | CAEMP3BankLoader::LoadSound | — | — | DATA | No |
