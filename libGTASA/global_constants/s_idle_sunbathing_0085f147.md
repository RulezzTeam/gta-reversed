# Global `s_idle_sunbathing_0085f147`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85f147` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 64 6c 65 20 73 75 6e 62 61 74 68 69 6e 67 00`

**Decoded Value:** `idle sunbathing`

### C-like Declaration

```c
// Global Variable: s_idle_sunbathing_0085f147
// Address:  0x85f147
// Type:     TerminatedCString
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 64 6c 65 20 73 75 6e 62 61 74 68 69 6e 67 00
// Decoded value:   idle sunbathing

const char* s_idle_sunbathing_0085f147 = "idle sunbathing";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f3618` | CTaskComplexSunbathe::CreateNextSubTask | CTaskComplexSunbathe | PARAM | No |
| `0x6f38d4` | CTaskComplexSunbathe::CreateSubTask | CTaskComplexSunbathe | PARAM | No |
