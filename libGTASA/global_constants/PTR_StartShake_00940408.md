# Global `PTR_StartShake_00940408`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940408` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 b3 5d 00 00 00 00 00`

**Decoded Value:** `005db340`

### C-like Declaration

```c
// Global Variable: PTR_StartShake_00940408
// Address:  0x940408
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 b3 5d 00 00 00 00 00
// Decoded value:   005db340

pointer PTR_StartShake_00940408 = 005db340;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e6b4` | CPad::StartShake | CPad | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5db340` | CPad::StartShake | — | — | DATA | No |
