# Global `PTR_MakePlayerGroupReappear_00942218`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942218` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 85 6c 00 00 00 00 00`

**Decoded Value:** `006c85d4`

### C-like Declaration

```c
// Global Variable: PTR_MakePlayerGroupReappear_00942218
// Address:  0x942218
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 85 6c 00 00 00 00 00
// Decoded value:   006c85d4

pointer PTR_MakePlayerGroupReappear_00942218 = 006c85d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3222d4` | CPlayerPed::MakePlayerGroupReappear | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c85d4` | CPlayerPed::MakePlayerGroupReappear | — | — | DATA | No |
