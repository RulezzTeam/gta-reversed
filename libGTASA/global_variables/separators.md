# Global `separators`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dce0` |
| **Type** | `char[6]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 6 bytes |

## Comments

**EOL Comment:** nv_syscaps.cpp:67

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `20 09 0a 0d 00 3a`

**Decoded Value:** ` 	 `

### C-like Declaration

```c
// Global Variable: separators
// Address:  0x95dce0
// Type:     char[6]
// Size:     6 bytes
// Section:  .data
// Initialized: Yes
// Comment:  nv_syscaps.cpp:67

// Raw bytes (hex): 20 09 0a 0d 00 3a
// Decoded value:    	


const char* separators = " \t\n\r";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f298` | — | — | DATA | No |
| `0x431b04` | charIsSeparator | — | READ | No |
| `0x431b6c` | findDataNextToken | — | READ | No |
| `0x431d08` | findDataString | — | READ | No |
| `0x431f74` | logExtensionsStrings | — | READ | No |
| `0x420a9c` | nvGetSystemCapabilities | — | READ | No |
| `0x420d94` | nvGetSystemCapabilities | — | READ | No |
| `0x420e38` | nvGetSystemCapabilities | — | READ | No |
| `0x420f00` | nvGetSystemCapabilities | — | READ | No |
| `0x420fa0` | nvGetSystemCapabilities | — | READ | No |
| `0x4210f8` | nvGetSystemCapabilities | — | READ | No |
