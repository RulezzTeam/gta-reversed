# Global `s_Note:_doing_RVA_with_gain_%f_0081d213`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81d213` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 30 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4e 6f 74 65 3a 20 64 6f 69 6e 67 20 52 56 41 20 77 69 74 68 20 67 61 69 6e 20 25 66 0a 00`

**Decoded Value:** `Note: doing RVA with gain %f `

### C-like Declaration

```c
// Global Variable: s_Note:_doing_RVA_with_gain_%f_0081d213
// Address:  0x81d213
// Type:     string
// Size:     30 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4e 6f 74 65 3a 20 64 6f 69 6e 67 20 52 56 41 20 77 69 74 68 20 67 61 69 6e 20 25 66 0a 00
// Decoded value:   Note: doing RVA with gain %f


const char* s_Note:_doing_RVA_with_gain_%f_0081d213 = "Note: doing RVA with gain %f\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d25f0` | INT123_do_rva | — | PARAM | No |
