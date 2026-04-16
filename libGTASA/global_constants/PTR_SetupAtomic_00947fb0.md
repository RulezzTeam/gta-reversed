# Global `PTR_SetupAtomic_00947fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947fb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 12 53 00 00 00 00 00`

**Decoded Value:** `005312dc`

### C-like Declaration

```c
// Global Variable: PTR_SetupAtomic_00947fb0
// Address:  0x947fb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 12 53 00 00 00 00 00
// Decoded value:   005312dc

pointer PTR_SetupAtomic_00947fb0 = 005312dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32de04` | CTagManager::SetupAtomic | CTagManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5312dc` | CTagManager::SetupAtomic | — | — | DATA | No |
