# Global `PTR_RpHAnimKeyFrameAdd_0094da48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94da48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 6f 35 00 00 00 00 00`

**Decoded Value:** `00356fb8`

### C-like Declaration

```c
// Global Variable: PTR_RpHAnimKeyFrameAdd_0094da48
// Address:  0x94da48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 6f 35 00 00 00 00 00
// Decoded value:   00356fb8

pointer PTR_RpHAnimKeyFrameAdd_0094da48 = 00356fb8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x56a398` | RpAnimBlendPluginAttach | — | READ | No |
| `0x354c50` | HAnimOpen | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x356fb8` | RpHAnimKeyFrameAdd | — | — | DATA | No |
