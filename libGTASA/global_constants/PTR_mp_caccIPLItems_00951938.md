# Global `PTR_mp_caccIPLItems_00951938`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951938` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 5b d4 00 00 00 00 00`

**Decoded Value:** `00d45b38`

### C-like Declaration

```c
// Global Variable: PTR_mp_caccIPLItems_00951938
// Address:  0x951938
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 5b d4 00 00 00 00 00
// Decoded value:   00d45b38

pointer PTR_mp_caccIPLItems_00951938 = 00d45b38;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6519fc` | CColAccel::cacheIPLSection | CColAccel | READ | No |
| `0x651c30` | CColAccel::addIPLEntity | CColAccel | READ | No |
| `0x6514bc` | CColAccel::startCache | CColAccel | READ | No |
| `0x6513b8` | CColAccel::startCache | CColAccel | READ | No |
| `0x651644` | CColAccel::endCache | CColAccel | READ | No |
| `0x651668` | CColAccel::endCache | CColAccel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd45b38` | — | — | — | DATA | No |
