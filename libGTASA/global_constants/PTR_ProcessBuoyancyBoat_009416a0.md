# Global `PTR_ProcessBuoyancyBoat_009416a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9416a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 2e 79 00 00 00 00 00`

**Decoded Value:** `00792ea0`

### C-like Declaration

```c
// Global Variable: PTR_ProcessBuoyancyBoat_009416a0
// Address:  0x9416a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 2e 79 00 00 00 00 00
// Decoded value:   00792ea0

pointer PTR_ProcessBuoyancyBoat_009416a0 = 00792ea0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320be4` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x792ea0` | cBuoyancy::ProcessBuoyancyBoat | — | — | DATA | No |
