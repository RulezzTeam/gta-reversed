# Global `PTR_LoadAnimFiles_00949588`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949588` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 71 56 00 00 00 00 00`

**Decoded Value:** `0056719c`

### C-like Declaration

```c
// Global Variable: PTR_LoadAnimFiles_00949588
// Address:  0x949588
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 71 56 00 00 00 00 00
// Decoded value:   0056719c

pointer PTR_LoadAnimFiles_00949588 = 0056719c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3309b4` | CAnimManager::LoadAnimFiles | CAnimManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56719c` | CAnimManager::LoadAnimFiles | — | — | DATA | No |
