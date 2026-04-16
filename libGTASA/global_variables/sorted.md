# Global `sorted`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72e88` |
| **Type** | `CStreamingInfo * *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** streaming.cpp:2896

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: sorted
// Address:  0xa72e88
// Type:     CStreamingInfo * *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.cpp:2896


CStreamingInfo * * sorted;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951b30` | — | — | DATA | No |
| `0x49689c` | CompareRequest | — | READ | No |
| `0x4969e4` | SortRequests | — | WRITE | No |
| `0x496a1c` | SortRequests | — | READ | No |
| `0x496a30` | SortRequests | — | READ | No |
| `0x496a5c` | SortRequests | — | READ | No |
| `0x496a9c` | SortRequests | — | READ | No |
| `0x496ac8` | SortRequests | — | READ | No |
| `0x496ae8` | SortRequests | — | READ | No |
| `0x496af4` | SortRequests | — | WRITE | No |
