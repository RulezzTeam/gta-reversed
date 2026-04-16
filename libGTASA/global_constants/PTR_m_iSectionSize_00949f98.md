# Global `PTR_m_iSectionSize_00949f98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949f98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 5b d4 00 00 00 00 00`

**Decoded Value:** `00d45b48`

### C-like Declaration

```c
// Global Variable: PTR_m_iSectionSize_00949f98
// Address:  0x949f98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 5b d4 00 00 00 00 00
// Decoded value:   00d45b48

pointer PTR_m_iSectionSize_00949f98 = 00d45b48;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6519cc` | CColAccel::cacheIPLSection | CColAccel | READ | No |
| `0x651ae8` | CColAccel::cacheIPLSection | CColAccel | READ | No |
| `0x651224` | CColAccel::startCache | CColAccel | READ | No |
| `0x6515c0` | CColAccel::endCache | CColAccel | READ | No |
| `0x651698` | CColAccel::endCache | CColAccel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd45b48` | — | — | — | DATA | No |
