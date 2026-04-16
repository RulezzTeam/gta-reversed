# Global `PTR_m_iplDefs_0094a378`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a378` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 5b d4 00 00 00 00 00`

**Decoded Value:** `00d45b50`

### C-like Declaration

```c
// Global Variable: PTR_m_iplDefs_0094a378
// Address:  0x94a378
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 5b d4 00 00 00 00 00
// Decoded value:   00d45b50

pointer PTR_m_iplDefs_0094a378 = 00d45b50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x651950` | CColAccel::getIplDef | CColAccel | READ | No |
| `0x651914` | CColAccel::setIplDef | CColAccel | READ | No |
| `0x65125c` | CColAccel::startCache | CColAccel | READ | No |
| `0x6515d8` | CColAccel::endCache | CColAccel | READ | No |
| `0x6516ac` | CColAccel::endCache | CColAccel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd45b50` | — | — | — | DATA | No |
