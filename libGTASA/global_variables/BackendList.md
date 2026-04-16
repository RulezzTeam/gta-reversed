# Global `BackendList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95d968` |
| **Type** | `BackendInfo[4]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 576 bytes |

## Comments

**EOL Comment:** ALc.c:62

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `bd 43 83 00 00 00 00 00 c0 5b 41 00 00 00 00 00 e4 5b 41 00 00 00 00 00 e8 5b 41 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 c4 43 83 00 00 00 00 00 dc 41 41 00 00 00 00 00 00 42 41 00 00 00 00 00 7c 42 41 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: BackendList
// Address:  0x95d968
// Type:     BackendInfo[4]
// Size:     576 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ALc.c:62

// Raw bytes (hex): bd 43 83 00 00 00 00 00 c0 5b 41 00 00 00 00 00 e4 5b 41 00 00 00 00 00 e8 5b 41 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 c4 43 83 00 00 00 00 00 dc 41 41 00 00 00 00 00 00 42 41 00 00 00 00 00 7c 42 41 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 ...

BackendInfo[4] BackendList = 0xbd43830000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fdc80` | alc_initconfig | — | READ | No |
| `0x3fe43c` | alc_initconfig | — | READ | No |
| `0x3fe468` | alc_initconfig | — | PARAM | No |
| `0x3fe4b4` | alc_initconfig | — | PARAM | No |
| `0x3fe4f0` | alc_initconfig | — | READ | No |
| `0x3fe238` | alc_initconfig | — | READ | No |
| `0x3fe2d0` | alc_initconfig | — | PARAM | No |
| `0x3fe30c` | alc_initconfig | — | PARAM | No |
| `0x3fe338` | alc_initconfig | — | PARAM | No |
| `0x3fe380` | alc_initconfig | — | PARAM | No |
| `0x3fe3b4` | alc_initconfig | — | WRITE | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x8343bd` | — | — | — | DATA | No |
