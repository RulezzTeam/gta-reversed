# Global `PTR_hasTouchScreen_0094c650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c650` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 e2 e3 00 00 00 00 00`

**Decoded Value:** `00e3e2e0`

### C-like Declaration

```c
// Global Variable: PTR_hasTouchScreen_0094c650
// Address:  0x94c650
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 e2 e3 00 00 00 00 00
// Decoded value:   00e3e2e0

pointer PTR_hasTouchScreen_0094c650 = 00e3e2e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46345c` | GameScreen::GameScreen | GameScreen | READ | No |
| `0x442040` | OS_ApplicationPreinit | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e2e0` | — | — | — | DATA | No |
