# Global `PTR_GetNumFiresInRange_00940500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940500` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 57 5d 00 00 00 00 00`

**Decoded Value:** `005d57e8`

### C-like Declaration

```c
// Global Variable: PTR_GetNumFiresInRange_00940500
// Address:  0x940500
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 57 5d 00 00 00 00 00
// Decoded value:   005d57e8

pointer PTR_GetNumFiresInRange_00940500 = 005d57e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e8a4` | CFireManager::GetNumFiresInRange | CFireManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d57e8` | CFireManager::GetNumFiresInRange | — | — | DATA | No |
