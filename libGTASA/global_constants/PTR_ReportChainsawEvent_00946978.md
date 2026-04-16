# Global `PTR_ReportChainsawEvent_00946978`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946978` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 90 59 00 00 00 00 00`

**Decoded Value:** `0059901c`

### C-like Declaration

```c
// Global Variable: PTR_ReportChainsawEvent_00946978
// Address:  0x946978
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 90 59 00 00 00 00 00
// Decoded value:   0059901c

pointer PTR_ReportChainsawEvent_00946978 = 0059901c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b194` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59901c` | CAEWeaponAudioEntity::ReportChainsawEvent | — | — | DATA | No |
