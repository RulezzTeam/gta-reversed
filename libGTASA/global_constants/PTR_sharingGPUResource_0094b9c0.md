# Global `PTR_sharingGPUResource_0094b9c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b9c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `69 11 99 00 00 00 00 00`

**Decoded Value:** `00991169`

### C-like Declaration

```c
// Global Variable: PTR_sharingGPUResource_0094b9c0
// Address:  0x94b9c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 69 11 99 00 00 00 00 00
// Decoded value:   00991169

pointer PTR_sharingGPUResource_0094b9c0 = 00991169;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3503cc` | ArrayState::Draw | ArrayState | READ | No |
| `0x3504c8` | ArrayState::DrawWithIndex | ArrayState | READ | No |
| `0x350638` | emu_ArraysShareResource | — | READ | No |
| `0x3506ac` | emu_ArraysGetShareResource | — | READ | No |
| `0x350814` | ArrayState::ArrayState | ArrayState | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x991169` | — | — | — | DATA | No |
