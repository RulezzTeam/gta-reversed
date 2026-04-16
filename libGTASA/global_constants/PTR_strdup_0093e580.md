# Global `PTR_strdup_0093e580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e580` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c dd 3c 00 00 00 00 00`

**Decoded Value:** `003cdd4c`

### C-like Declaration

```c
// Global Variable: PTR_strdup_0093e580
// Address:  0x93e580
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c dd 3c 00 00 00 00 00
// Decoded value:   003cdd4c

pointer PTR_strdup_0093e580 = 003cdd4c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a9a4` | strdup | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x3cdd4c` | strdup | — | — | DATA | No |
