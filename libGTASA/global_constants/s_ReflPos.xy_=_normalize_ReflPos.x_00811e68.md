# Global `s_ReflPos.xy_=_normalize(ReflPos.x_00811e68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811e68` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 66 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `20 20 20 20 52 65 66 6c 50 6f 73 2e 78 79 20 3d 20 6e 6f 72 6d 61 6c 69 7a 65 28 52 65 66 6c 50 6f 73 2e 78 79 29 20 2a 20 28 52 65 66 6c 50 6f 73 2e 7a 20 2a 20 30 2e 35 20 2b 20 30 2e 35 29 3b 00`

**Decoded Value:** `    ReflPos.xy = normalize(ReflPos.xy) * (ReflPos.z * 0.5 + 0.5);`

### C-like Declaration

```c
// Global Variable: s_ReflPos.xy_=_normalize(ReflPos.x_00811e68
// Address:  0x811e68
// Type:     string
// Size:     66 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 20 20 20 20 52 65 66 6c 50 6f 73 2e 78 79 20 3d 20 6e 6f 72 6d 61 6c 69 7a 65 28 52 65 66 6c 50 6f 73 2e 78 79 29 20 2a 20 28 52 65 66 6c 50 6f 73 2e 7a 20 2a 20 30 2e 35 20 2b 20 30 2e 35 29 3b 00
// Decoded value:       ReflPos.xy = normalize(ReflPos.xy) * (ReflPos.z * 0.5 + 0.5);

const char* s_ReflPos.xy_=_normalize(ReflPos.x_00811e68 = "    ReflPos.xy = normalize(ReflPos.xy) * (ReflPos.z * 0.5 + 0.5);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3646bc` | BuildVertexSource | — | PARAM | No |
