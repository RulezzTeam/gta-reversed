# Global `0x8cfab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8cfab0` |
| **Type** | `dword` |
| **Section** | `.eh_frame` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** (FDE) PcBegin

**Memory Block Comment:** SHT_PROGBITS  [0x787e28 - 0x810e97]

## Value & Representation

**Hex Dump:** `38 5b d0 ff`

**Decoded Value:** `0xffd05b38`

### C-like Declaration

```c
// Global Variable: 0x8cfab0
// Address:  0x8cfab0
// Type:     dword
// Size:     4 bytes
// Section:  .eh_frame
// Initialized: Yes
// Comment:  (FDE) PcBegin

// Raw bytes (hex): 38 5b d0 ff
// Decoded value:   0xffd05b38

dword 0x8cfab0 = 0xffd05b38;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 0 | **Outgoing:** 1

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d55e8` | CFireManager::IsScriptFireExtinguished | — | — | DATA | No |
