# Global `PTR_GetCarToParkAtCoors_00940238`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940238` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 9e 4a 00 00 00 00 00`

**Decoded Value:** `004a9eb8`

### C-like Declaration

```c
// Global Variable: PTR_GetCarToParkAtCoors_00940238
// Address:  0x940238
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 9e 4a 00 00 00 00 00
// Decoded value:   004a9eb8

pointer PTR_GetCarToParkAtCoors_00940238 = 004a9eb8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e314` | CCarAI::GetCarToParkAtCoors | CCarAI | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9eb8` | CCarAI::GetCarToParkAtCoors | — | — | DATA | No |
