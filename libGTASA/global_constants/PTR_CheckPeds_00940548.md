# Global `PTR_CheckPeds_00940548`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940548` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 27 4a 00 00 00 00 00`

**Decoded Value:** `004a271c`

### C-like Declaration

```c
// Global Variable: PTR_CheckPeds_00940548
// Address:  0x940548
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 27 4a 00 00 00 00 00
// Decoded value:   004a271c

pointer PTR_CheckPeds_00940548 = 004a271c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e934` | CCollision::CheckPeds | CCollision | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a271c` | CCollision::CheckPeds | — | — | DATA | No |
