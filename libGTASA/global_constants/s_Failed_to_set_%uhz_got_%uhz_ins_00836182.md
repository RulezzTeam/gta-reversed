# Global `s_Failed_to_set_%uhz,_got_%uhz_ins_00836182`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836182` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 38 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 61 69 6c 65 64 20 74 6f 20 73 65 74 20 25 75 68 7a 2c 20 67 6f 74 20 25 75 68 7a 20 69 6e 73 74 65 61 64 0a 00`

**Decoded Value:** `Failed to set %uhz, got %uhz instead `

### C-like Declaration

```c
// Global Variable: s_Failed_to_set_%uhz,_got_%uhz_ins_00836182
// Address:  0x836182
// Type:     string
// Size:     38 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 61 69 6c 65 64 20 74 6f 20 73 65 74 20 25 75 68 7a 2c 20 67 6f 74 20 25 75 68 7a 20 69 6e 73 74 65 61 64 0a 00
// Decoded value:   Failed to set %uhz, got %uhz instead


const char* s_Failed_to_set_%uhz,_got_%uhz_ins_00836182 = "Failed to set %uhz, got %uhz instead\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fbdfc` | alcCreateContext | — | PARAM | No |
