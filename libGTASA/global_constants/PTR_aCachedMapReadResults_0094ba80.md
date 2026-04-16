# Global `PTR_aCachedMapReadResults_0094ba80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ba80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 a4 de 00 00 00 00 00`

**Decoded Value:** `00dea4a0`

### C-like Declaration

```c
// Global Variable: PTR_aCachedMapReadResults_0094ba80
// Address:  0x94ba80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 a4 de 00 00 00 00 00
// Decoded value:   00dea4a0

pointer PTR_aCachedMapReadResults_0094ba80 = 00dea4a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d6860` | CPointLights::ProcessVerticalLineUsingCache | CPointLights | READ | No |
| `0x7d68a0` | CPointLights::ProcessVerticalLineUsingCache | CPointLights | READ | No |
| `0x7d5ba0` | CPointLights::Init | CPointLights | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea4a0` | — | — | — | DATA | No |
