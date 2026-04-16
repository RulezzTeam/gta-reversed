# Global `PTR_GetNearestFreeAccidentExceptThisOne_009411d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9411d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 ed 59 00 00 00 00 00`

**Decoded Value:** `0059edb8`

### C-like Declaration

```c
// Global Variable: PTR_GetNearestFreeAccidentExceptThisOne_009411d0
// Address:  0x9411d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 ed 59 00 00 00 00 00
// Decoded value:   0059edb8

pointer PTR_GetNearestFreeAccidentExceptThisOne_009411d0 = 0059edb8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320244` | CAccidentManager::GetNearestFreeAccidentExceptThisOne | CAccidentManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59edb8` | CAccidentManager::GetNearestFreeAccidentExceptThisOne | — | — | DATA | No |
