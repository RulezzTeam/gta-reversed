# Global `PTR_ms_fStealCarDist_00950c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950c00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 07 86 00 00 00 00 00`

**Decoded Value:** `00860708`

### C-like Declaration

```c
// Global Variable: PTR_ms_fStealCarDist_00950c00
// Address:  0x950c00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 07 86 00 00 00 00 00
// Decoded value:   00860708

pointer PTR_ms_fStealCarDist_00950c00 = 00860708;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55a1d0` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x55a0a4` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x558008` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x55744c` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x860708` | — | — | — | DATA | No |
