# Global `s_PositionAndScale_%d,_%d,_%s_;_%s_00839360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x839360` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 34 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 6f 73 69 74 69 6f 6e 41 6e 64 53 63 61 6c 65 20 25 64 2c 20 25 64 2c 20 25 73 20 3b 20 25 73 0a 00`

**Decoded Value:** `PositionAndScale %d, %d, %s ; %s `

### C-like Declaration

```c
// Global Variable: s_PositionAndScale_%d,_%d,_%s_;_%s_00839360
// Address:  0x839360
// Type:     string
// Size:     34 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 6f 73 69 74 69 6f 6e 41 6e 64 53 63 61 6c 65 20 25 64 2c 20 25 64 2c 20 25 73 20 3b 20 25 73 0a 00
// Decoded value:   PositionAndScale %d, %d, %s ; %s


const char* s_PositionAndScale_%d,_%d,_%s_;_%s_00839360 = "PositionAndScale %d, %d, %s ; %s\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4401c4` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | PARAM | No |
