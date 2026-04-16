# Global `PTR_GameScreen_00947120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947120` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 33 46 00 00 00 00 00`

**Decoded Value:** `0046334c`

### C-like Declaration

```c
// Global Variable: PTR_GameScreen_00947120
// Address:  0x947120
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 33 46 00 00 00 00 00
// Decoded value:   0046334c

pointer PTR_GameScreen_00947120 = 0046334c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c0e4` | GameScreen::GameScreen | GameScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x46334c` | GameScreen::GameScreen | — | — | DATA | No |
