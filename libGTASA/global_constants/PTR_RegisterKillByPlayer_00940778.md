# Global `PTR_RegisterKillByPlayer_00940778`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940778` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 90 4c 00 00 00 00 00`

**Decoded Value:** `004c908c`

### C-like Declaration

```c
// Global Variable: PTR_RegisterKillByPlayer_00940778
// Address:  0x940778
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 90 4c 00 00 00 00 00
// Decoded value:   004c908c

pointer PTR_RegisterKillByPlayer_00940778 = 004c908c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ed94` | CDarkel::RegisterKillByPlayer | CDarkel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4c908c` | CDarkel::RegisterKillByPlayer | — | — | DATA | No |
