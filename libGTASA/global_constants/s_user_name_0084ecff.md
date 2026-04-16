# Global `s_user_name_0084ecff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84ecff` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `75 73 65 72 5f 6e 61 6d 65 00`

**Decoded Value:** `user_name`

### C-like Declaration

```c
// Global Variable: s_user_name_0084ecff
// Address:  0x84ecff
// Type:     string
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 75 73 65 72 5f 6e 61 6d 65 00
// Decoded value:   user_name

const char* s_user_name_0084ecff = "user_name";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59e590` | CBugstarInterface::ParseParameterLine | CBugstarInterface | PARAM | No |
