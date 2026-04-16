# Global `PTR_aCachedMapReads_0094ebc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ebc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 a3 de 00 00 00 00 00`

**Decoded Value:** `00dea320`

### C-like Declaration

```c
// Global Variable: PTR_aCachedMapReads_0094ebc0
// Address:  0x94ebc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 a3 de 00 00 00 00 00
// Decoded value:   00dea320

pointer PTR_aCachedMapReads_0094ebc0 = 00dea320;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d67bc` | CPointLights::ProcessVerticalLineUsingCache | CPointLights | READ | No |
| `0x7d5b8c` | CPointLights::Init | CPointLights | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea320` | — | — | — | DATA | No |
