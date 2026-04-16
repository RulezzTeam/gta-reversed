# Global `PTR_GetPadState_0093da40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93da40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 98 51 00 00 00 00 00`

**Decoded Value:** `005198ec`

### C-like Declaration

```c
// Global Variable: PTR_GetPadState_0093da40
// Address:  0x93da40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 98 51 00 00 00 00 00
// Decoded value:   005198ec

pointer PTR_GetPadState_0093da40 = 005198ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319324` | CRunningScript::GetPadState | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5198ec` | CRunningScript::GetPadState | — | — | DATA | No |
