# Global `PTR_Reset_00946f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946f40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c fa 56 00 00 00 00 00`

**Decoded Value:** `0056fa5c`

### C-like Declaration

```c
// Global Variable: PTR_Reset_00946f40
// Address:  0x946f40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c fa 56 00 00 00 00 00
// Decoded value:   0056fa5c

pointer PTR_Reset_00946f40 = 0056fa5c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32bd24` | CAECollisionAudioEntity::Reset | CAECollisionAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56fa5c` | CAECollisionAudioEntity::Reset | — | — | DATA | No |
