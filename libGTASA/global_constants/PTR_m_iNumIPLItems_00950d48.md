# Global `PTR_m_iNumIPLItems_00950d48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950d48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 5b d4 00 00 00 00 00`

**Decoded Value:** `00d45b40`

### C-like Declaration

```c
// Global Variable: PTR_m_iNumIPLItems_00950d48
// Address:  0x950d48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 5b d4 00 00 00 00 00
// Decoded value:   00d45b40

pointer PTR_m_iNumIPLItems_00950d48 = 00d45b40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6519e0` | CColAccel::cacheIPLSection | CColAccel | READ | No |
| `0x651ae4` | CColAccel::cacheIPLSection | CColAccel | READ | No |
| `0x651c34` | CColAccel::addIPLEntity | CColAccel | READ | No |
| `0x651484` | CColAccel::startCache | CColAccel | READ | No |
| `0x6513bc` | CColAccel::startCache | CColAccel | READ | No |
| `0x651628` | CColAccel::endCache | CColAccel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd45b40` | — | — | — | DATA | No |
