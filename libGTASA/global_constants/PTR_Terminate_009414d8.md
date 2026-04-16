# Global `PTR_Terminate_009414d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9414d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 3d 58 00 00 00 00 00`

**Decoded Value:** `00583d54`

### C-like Declaration

```c
// Global Variable: PTR_Terminate_009414d8
// Address:  0x9414d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 3d 58 00 00 00 00 00
// Decoded value:   00583d54

pointer PTR_Terminate_009414d8 = 00583d54;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320854` | CAESoundManager::Terminate | CAESoundManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x583d54` | CAESoundManager::Terminate | — | — | DATA | No |
