# Global `PTR_LoadIpls_00941b48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941b48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 ca 43 00 00 00 00 00`

**Decoded Value:** `0043ca20`

### C-like Declaration

```c
// Global Variable: PTR_LoadIpls_00941b48
// Address:  0x941b48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 ca 43 00 00 00 00 00
// Decoded value:   0043ca20

pointer PTR_LoadIpls_00941b48 = 0043ca20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321534` | CIplStore::LoadIpls | CIplStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43ca20` | CIplStore::LoadIpls | — | — | DATA | No |
