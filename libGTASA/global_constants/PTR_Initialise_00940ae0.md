# Global `PTR_Initialise_00940ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940ae0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 0b 57 00 00 00 00 00`

**Decoded Value:** `00570b70`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_00940ae0
// Address:  0x940ae0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 0b 57 00 00 00 00 00
// Decoded value:   00570b70

pointer PTR_Initialise_00940ae0 = 00570b70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f464` | CAEFireAudioEntity::Initialise | CAEFireAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x570b70` | CAEFireAudioEntity::Initialise | — | — | DATA | No |
