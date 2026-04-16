# Global `PTR_LoadAnimFile_00943498`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943498` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c 77 56 00 00 00 00 00`

**Decoded Value:** `0056776c`

### C-like Declaration

```c
// Global Variable: PTR_LoadAnimFile_00943498
// Address:  0x943498
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c 77 56 00 00 00 00 00
// Decoded value:   0056776c

pointer PTR_LoadAnimFile_00943498 = 0056776c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3247d4` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56776c` | CAnimManager::LoadAnimFile | — | — | DATA | No |
