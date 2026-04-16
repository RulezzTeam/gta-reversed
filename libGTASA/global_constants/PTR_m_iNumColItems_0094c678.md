# Global `PTR_m_iNumColItems_0094c678`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c678` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 5b d4 00 00 00 00 00`

**Decoded Value:** `00d45b30`

### C-like Declaration

```c
// Global Variable: PTR_m_iNumColItems_0094c678
// Address:  0x94c678
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 5b d4 00 00 00 00 00
// Decoded value:   00d45b30

pointer PTR_m_iNumColItems_0094c678 = 00d45b30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6512d4` | CColAccel::startCache | CColAccel | READ | No |
| `0x65156c` | CColAccel::endCache | CColAccel | READ | No |
| `0x651710` | CColAccel::addCacheCol | CColAccel | READ | No |
| `0x651790` | CColAccel::cacheLoadCol | CColAccel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd45b30` | — | — | — | DATA | No |
