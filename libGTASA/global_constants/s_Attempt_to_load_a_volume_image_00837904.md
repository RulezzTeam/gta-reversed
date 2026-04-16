# Global `s_Attempt_to_load_a_volume_image_(_00837904`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837904` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 68 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 74 74 65 6d 70 74 20 74 6f 20 6c 6f 61 64 20 61 20 76 6f 6c 75 6d 65 20 69 6d 61 67 65 20 28 63 75 72 72 65 6e 74 6c 79 20 6e 6f 74 20 73 75 70 70 6f 72 74 65 64 2e 2e 29 20 66 72 6f 6d 3a 20 25 73 00`

**Decoded Value:** `Attempt to load a volume image (currently not supported..) from: %s`

### C-like Declaration

```c
// Global Variable: s_Attempt_to_load_a_volume_image_(_00837904
// Address:  0x837904
// Type:     string
// Size:     68 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 74 74 65 6d 70 74 20 74 6f 20 6c 6f 61 64 20 61 20 76 6f 6c 75 6d 65 20 69 6d 61 67 65 20 28 63 75 72 72 65 6e 74 6c 79 20 6e 6f 74 20 73 75 70 70 6f 72 74 65 64 2e 2e 29 20 66 72 6f 6d 3a 20 25 73 00
// Decoded value:   Attempt to load a volume image (currently not supported..) from: %s

const char* s_Attempt_to_load_a_volume_image_(_00837904 = "Attempt to load a volume image (currently not supported..) from: %s";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42b4c8` | NVHHDDSLoad | — | PARAM | No |
