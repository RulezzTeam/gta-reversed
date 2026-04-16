# Global `PTR_m_iNumColBounds_0094fdd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fdd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 5b d4 00 00 00 00 00`

**Decoded Value:** `00d45b60`

### C-like Declaration

```c
// Global Variable: PTR_m_iNumColBounds_0094fdd8
// Address:  0x94fdd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 5b d4 00 00 00 00 00
// Decoded value:   00d45b60

pointer PTR_m_iNumColBounds_0094fdd8 = 00d45b60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65186c` | CColAccel::addColDef | CColAccel | READ | No |
| `0x6518c4` | CColAccel::getColDef | CColAccel | READ | No |
| `0x651454` | CColAccel::startCache | CColAccel | READ | No |
| `0x6515f0` | CColAccel::endCache | CColAccel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd45b60` | — | — | — | DATA | No |
