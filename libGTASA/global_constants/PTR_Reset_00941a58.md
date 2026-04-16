# Global `PTR_Reset_00941a58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941a58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 3d 58 00 00 00 00 00`

**Decoded Value:** `00583db0`

### C-like Declaration

```c
// Global Variable: PTR_Reset_00941a58
// Address:  0x941a58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 3d 58 00 00 00 00 00
// Decoded value:   00583db0

pointer PTR_Reset_00941a58 = 00583db0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321354` | CAESoundManager::Reset | CAESoundManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x583db0` | CAESoundManager::Reset | — | — | DATA | No |
