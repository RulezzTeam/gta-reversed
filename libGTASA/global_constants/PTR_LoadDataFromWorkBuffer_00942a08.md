# Global `PTR__LoadDataFromWorkBuffer_00942a08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942a08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 55 67 00 00 00 00 00`

**Decoded Value:** `00675588`

### C-like Declaration

```c
// Global Variable: PTR__LoadDataFromWorkBuffer_00942a08
// Address:  0x942a08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 55 67 00 00 00 00 00
// Decoded value:   00675588

pointer PTR__LoadDataFromWorkBuffer_00942a08 = 00675588;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3232b4` | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x675588` | CGenericGameStorage::_LoadDataFromWorkBuffer | — | — | DATA | No |
