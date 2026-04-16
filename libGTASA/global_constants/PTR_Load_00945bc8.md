# Global `PTR_Load_00945bc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945bc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 bd 67 00 00 00 00 00`

**Decoded Value:** `0067bd48`

### C-like Declaration

```c
// Global Variable: PTR_Load_00945bc8
// Address:  0x945bc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 bd 67 00 00 00 00 00
// Decoded value:   0067bd48

pointer PTR_Load_00945bc8 = 0067bd48;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329634` | CPools::Load | CPools | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x67bd48` | CPools::Load | — | — | DATA | No |
