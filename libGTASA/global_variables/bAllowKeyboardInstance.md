# Global `bAllowKeyboardInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ddf0` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** HID.h:240

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: bAllowKeyboardInstance
// Address:  0x95ddf0
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  HID.h:240

// Raw bytes (hex): 01
// Decoded value:   True

bool bAllowKeyboardInstance = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a030` | — | — | DATA | No |
| `0x452d60` | DownloadThread | — | READ | No |
| `0x446be0` | CHID::CheckForInputChange | CHID | READ | No |
| `0x446c54` | CHID::CheckForInputChange | CHID | READ | No |
| `0x446e74` | CHID::CheckForInputChange | CHID | WRITE | No |
| `0x446df0` | CHID::CheckForInputChange | CHID | READ | No |
