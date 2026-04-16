# Global `PTR_DeRegisterPed_00944f68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944f68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 2d 6a 00 00 00 00 00`

**Decoded Value:** `006a2da8`

### C-like Declaration

```c
// Global Variable: PTR_DeRegisterPed_00944f68
// Address:  0x944f68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 2d 6a 00 00 00 00 00
// Decoded value:   006a2da8

pointer PTR_DeRegisterPed_00944f68 = 006a2da8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327d74` | CPedAttractorManager::DeRegisterPed | CPedAttractorManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6a2da8` | CPedAttractorManager::DeRegisterPed | — | — | DATA | No |
