# Global `PTR_LoadScene_00945188`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945188` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 6e 49 00 00 00 00 00`

**Decoded Value:** `00496eec`

### C-like Declaration

```c
// Global Variable: PTR_LoadScene_00945188
// Address:  0x945188
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 6e 49 00 00 00 00 00
// Decoded value:   00496eec

pointer PTR_LoadScene_00945188 = 00496eec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3281b4` | CStreaming::LoadScene | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x496eec` | CStreaming::LoadScene | — | — | DATA | No |
