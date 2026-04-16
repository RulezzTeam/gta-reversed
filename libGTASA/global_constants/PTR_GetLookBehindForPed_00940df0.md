# Global `PTR_GetLookBehindForPed_00940df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940df0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc d1 5d 00 00 00 00 00`

**Decoded Value:** `005dd1cc`

### C-like Declaration

```c
// Global Variable: PTR_GetLookBehindForPed_00940df0
// Address:  0x940df0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc d1 5d 00 00 00 00 00
// Decoded value:   005dd1cc

pointer PTR_GetLookBehindForPed_00940df0 = 005dd1cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31fa84` | CPad::GetLookBehindForPed | CPad | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5dd1cc` | CPad::GetLookBehindForPed | — | — | DATA | No |
