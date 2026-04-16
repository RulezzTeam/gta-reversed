# Global `PTR_Load_00940fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940fb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 0c 68 00 00 00 00 00`

**Decoded Value:** `00680c80`

### C-like Declaration

```c
// Global Variable: PTR_Load_00940fb0
// Address:  0x940fb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 0c 68 00 00 00 00 00
// Decoded value:   00680c80

pointer PTR_Load_00940fb0 = 00680c80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31fe04` | CTagManager::Load | CTagManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x680c80` | CTagManager::Load | — | — | DATA | No |
