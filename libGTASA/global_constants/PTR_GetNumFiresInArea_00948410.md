# Global `PTR_GetNumFiresInArea_00948410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948410` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 58 5d 00 00 00 00 00`

**Decoded Value:** `005d583c`

### C-like Declaration

```c
// Global Variable: PTR_GetNumFiresInArea_00948410
// Address:  0x948410
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 58 5d 00 00 00 00 00
// Decoded value:   005d583c

pointer PTR_GetNumFiresInArea_00948410 = 005d583c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e6c4` | CFireManager::GetNumFiresInArea | CFireManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d583c` | CFireManager::GetNumFiresInArea | — | — | DATA | No |
