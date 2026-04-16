# Global `PTR_Load_00947da8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947da8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 1d 68 00 00 00 00 00`

**Decoded Value:** `00681db4`

### C-like Declaration

```c
// Global Variable: PTR_Load_00947da8
// Address:  0x947da8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 1d 68 00 00 00 00 00
// Decoded value:   00681db4

pointer PTR_Load_00947da8 = 00681db4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d9f4` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x681db4` | CAERadioTrackManager::Load | — | — | DATA | No |
