# Global `s_slow=_00813ec2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x813ec2` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 6 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `73 6c 6f 77 3d 00`

**Decoded Value:** `slow=`

### C-like Declaration

```c
// Global Variable: s_slow=_00813ec2
// Address:  0x813ec2
// Type:     string
// Size:     6 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 73 6c 6f 77 3d 00
// Decoded value:   slow=

const char* s_slow=_00813ec2 = "slow=";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x383ad0` | TextureDatabase::LoadEntry | TextureDatabase | PARAM | No |
