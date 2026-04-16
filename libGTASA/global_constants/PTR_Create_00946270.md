# Global `PTR_Create_00946270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946270` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c c1 63 00 00 00 00 00`

**Decoded Value:** `0063c19c`

### C-like Declaration

```c
// Global Variable: PTR_Create_00946270
// Address:  0x946270
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c c1 63 00 00 00 00 00
// Decoded value:   0063c19c

pointer PTR_Create_00946270 = 0063c19c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a384` | CObject::Create | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63c19c` | CObject::Create | — | — | DATA | No |
