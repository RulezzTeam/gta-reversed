# Global `PTR_pthread_cond_timedwait_00946710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946710` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 e6 e3 00 00 00 00 00`

**Decoded Value:** `00e3e638`

### C-like Declaration

```c
// Global Variable: PTR_pthread_cond_timedwait_00946710
// Address:  0x946710
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 e6 e3 00 00 00 00 00
// Decoded value:   00e3e638

pointer PTR_pthread_cond_timedwait_00946710 = 00e3e638;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32acc4` | <EXTERNAL>::pthread_cond_timedwait | <EXTERNAL> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e638` | <EXTERNAL>::pthread_cond_timedwait | — | — | DATA | No |
