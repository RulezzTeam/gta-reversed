# Global `PTR_Initialise_00946f98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946f98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 2c 58 00 00 00 00 00`

**Decoded Value:** `00582cb0`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_00946f98
// Address:  0x946f98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 2c 58 00 00 00 00 00
// Decoded value:   00582cb0

pointer PTR_Initialise_00946f98 = 00582cb0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32bdd4` | CAESmoothFadeThread::Initialise | CAESmoothFadeThread | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x582cb0` | CAESmoothFadeThread::Initialise | — | — | DATA | No |
