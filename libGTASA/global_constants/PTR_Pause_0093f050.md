# Global `PTR_Pause_0093f050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f050` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c a7 43 00 00 00 00 00`

**Decoded Value:** `0043a72c`

### C-like Declaration

```c
// Global Variable: PTR_Pause_0093f050
// Address:  0x93f050
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c a7 43 00 00 00 00 00
// Decoded value:   0043a72c

pointer PTR_Pause_0093f050 = 0043a72c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31bf44` | OALSource::Pause | OALSource | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43a72c` | OALSource::Pause | — | — | DATA | No |
