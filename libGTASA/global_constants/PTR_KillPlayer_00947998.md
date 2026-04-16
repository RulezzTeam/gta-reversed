# Global `PTR_KillPlayer_00947998`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947998` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 07 5f 00 00 00 00 00`

**Decoded Value:** `005f07a0`

### C-like Declaration

```c
// Global Variable: PTR_KillPlayer_00947998
// Address:  0x947998
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 07 5f 00 00 00 00 00
// Decoded value:   005f07a0

pointer PTR_KillPlayer_00947998 = 005f07a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d1d4` | CPlayerInfo::KillPlayer | CPlayerInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f07a0` | CPlayerInfo::KillPlayer | — | — | DATA | No |
