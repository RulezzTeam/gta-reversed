# Global `PTR_m_iCacheState_0094d820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d820` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 5b d4 00 00 00 00 00`

**Decoded Value:** `00d45b20`

### C-like Declaration

```c
// Global Variable: PTR_m_iCacheState_0094d820
// Address:  0x94d820
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 5b d4 00 00 00 00 00
// Decoded value:   00d45b20

pointer PTR_m_iCacheState_0094d820 = 00d45b20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6519a8` | CColAccel::cacheIPLSection | CColAccel | READ | No |
| `0x651b34` | CColAccel::addIPLEntity | CColAccel | READ | No |
| `0x6514f4` | CColAccel::startCache | CColAccel | READ | No |
| `0x6513c0` | CColAccel::startCache | CColAccel | READ | No |
| `0x651548` | CColAccel::endCache | CColAccel | READ | No |
| `0x651520` | CColAccel::isCacheLoading | CColAccel | READ | No |
| `0x6516f4` | CColAccel::addCacheCol | CColAccel | READ | No |
| `0x65177c` | CColAccel::cacheLoadCol | CColAccel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd45b20` | — | — | — | DATA | No |
