# Global `PTR_GetVolume_009400f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9400f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 a8 43 00 00 00 00 00`

**Decoded Value:** `0043a874`

### C-like Declaration

```c
// Global Variable: PTR_GetVolume_009400f0
// Address:  0x9400f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 a8 43 00 00 00 00 00
// Decoded value:   0043a874

pointer PTR_GetVolume_009400f0 = 0043a874;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e084` | OALSource::GetVolume | OALSource | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43a874` | OALSource::GetVolume | — | — | DATA | No |
