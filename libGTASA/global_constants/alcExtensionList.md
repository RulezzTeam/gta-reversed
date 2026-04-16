# Global `alcExtensionList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821313` |
| **Type** | `ALCchar[154]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 154 bytes |

## Comments

**EOL Comment:** ALc.c:689

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 4c 43 5f 45 4e 55 4d 45 52 41 54 45 5f 41 4c 4c 5f 45 58 54 20 41 4c 43 5f 45 4e 55 4d 45 52 41 54 49 4f 4e 5f 45 58 54 20 41 4c 43 5f 45 58 54 5f 43 41 50 54 55 52 45 20 41 4c 43 5f 45 58 54 5f 44 45 44 49 43 41 54 45 44 20 41 4c 43 5f 45 58 54 5f 64 69 73 63 6f 6e 6e 65 63 74 20 41 4c 43 5f 45 58 54 5f 45 46 58 20 41 4c 43 5f 45 58 54 5f 74 68 72 65 61 64 5f 6c 6f 63 61 6c 5f 63 6f 6e 74 65 78 74 20 41 4c 43 5f 53 4f 46 54 5f 6c 6f 6f 70 62 61 63 6b 00`

**Decoded Value:** `ALC_ENUMERATE_ALL_EXT ALC_ENUMERATION_EXT ALC_EXT_CAPTURE ALC_EXT_DEDICATED ALC_EXT_disconnect ALC_EXT_EFX ALC_EXT_thread_local_context ALC_SOFT_loopback`

### C-like Declaration

```c
// Global Variable: alcExtensionList
// Address:  0x821313
// Type:     ALCchar[154]
// Size:     154 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  ALc.c:689

// Raw bytes (hex): 41 4c 43 5f 45 4e 55 4d 45 52 41 54 45 5f 41 4c 4c 5f 45 58 54 20 41 4c 43 5f 45 4e 55 4d 45 52 41 54 49 4f 4e 5f 45 58 54 20 41 4c 43 5f 45 58 54 5f 43 41 50 54 55 52 45 20 41 4c 43 5f 45 58 54 5f 44 45 44 49 43 41 54 45 44 20 41 4c 43 5f 45 58 54 5f 64 69 73 63 6f 6e 6e 65 63 74 20 41 4c 43 5f 45 58 54 5f 45 46 58 20 41 4c 43 5f 45 58 54 5f 74 68 72 65 61 64 5f 6c 6f 63 61 6c 5f 63 6f 6e 74 65 78 74 20 41 4c 43 5f 53 4f 46 54 5f 6c 6f 6f 70 62 61 63 6b 00
// Decoded value:   ALC_ENUMERATE_ALL_EXT ALC_ENUMERATION_EXT ALC_EXT_CAPTURE ALC_EXT_DEDICATED ALC_EXT_disconnect ALC_EXT_EFX ALC_EXT_thread_local_context ALC_SOFT_loopback

const char* alcExtensionList = "ALC_ENUMERATE_ALL_EXT ALC_ENUMERATION_EXT ALC_EXT_CAPTURE ALC_EXT_DEDICATED ALC_EXT_disconnect ALC_EXT_EFX ALC_EXT_thread_local_context ALC_SOFT_loopback";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fb178` | alcIsExtensionPresent | — | READ | No |
| `0x3fb184` | alcIsExtensionPresent | — | PARAM | No |
| `0x3faba8` | alcGetString | — | DATA | No |
